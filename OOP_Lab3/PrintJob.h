#pragma once

class PrintJob
{
public:
    virtual int sheetsNeeded() const = 0;
    virtual ~PrintJob() = default;
};

class DocumentPrintJob : public PrintJob
{
protected:
    int pages;

    explicit DocumentPrintJob(int pageCount);
};

class SingleSidedPrintJob : public DocumentPrintJob
{
public:
    explicit SingleSidedPrintJob(int pageCount);
    int sheetsNeeded() const override;
};

class DoubleSidedPrintJob : public DocumentPrintJob
{
public:
    explicit DoubleSidedPrintJob(int pageCount);
    int sheetsNeeded() const override;
};

class PhotoPrintJob : public PrintJob
{
private:
    int photos;

public:
    explicit PhotoPrintJob(int photoCount);
    int sheetsNeeded() const override;
};
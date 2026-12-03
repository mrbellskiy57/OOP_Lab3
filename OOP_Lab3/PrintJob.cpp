#include "PrintJob.h"

DocumentPrintJob::DocumentPrintJob(int pageCount)
    : pages(pageCount)
{
}

SingleSidedPrintJob::SingleSidedPrintJob(int pageCount)
    : DocumentPrintJob(pageCount)
{
}

int SingleSidedPrintJob::sheetsNeeded() const
{
    return pages;
}

DoubleSidedPrintJob::DoubleSidedPrintJob(int pageCount)
    : DocumentPrintJob(pageCount)
{
}

int DoubleSidedPrintJob::sheetsNeeded() const
{
    return pages / 2 + (pages % 2 != 0 ? 1 : 0);
}

PhotoPrintJob::PhotoPrintJob(int photoCount)
    : photos(photoCount)
{
}

int PhotoPrintJob::sheetsNeeded() const
{
    const int photosPerSheet = 4;
    return photos / photosPerSheet 
        + (photos % photosPerSheet != 0 ? 1 : 0);
}
# iSheet Core

The spreadsheet engine behind the iSuite apps: workbook and worksheet model, formulas and calculation, number formats, data tools, pivots, charts, conditional formatting, and CSV, ISHT and XLSX file formats. It is written in C++ with a C API and a C++ facade.

## Licence

iSheet Core is open source under the Luminiz Open Enhancement Licence, version 1.0 or any later version (`LOEL-1.0-or-later`); see `LICENSE`. Applications of any kind, including proprietary ones, may use it, linked statically or dynamically. If you distribute a changed iSheet Core, or run one as an online service, publish the changed library's source code under the same licence. The questions and answers at the end of `LICENSE` cover the common cases.

## Building

Open `SheetCore.sln` in Visual Studio 2022 or later, or build the individual `.vcxproj` files under `modules\`. Each module has a matching test project.

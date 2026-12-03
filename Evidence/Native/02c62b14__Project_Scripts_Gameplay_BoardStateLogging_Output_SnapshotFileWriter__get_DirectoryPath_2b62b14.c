/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$get_DirectoryPath
System_String_o* _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__get_DirectoryPath (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotFileWriter$$get_DirectoryPath
   System_String_o*
   _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__get_DirectoryPath (const
   MethodInfo* method); */

long _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotFileWriter__get_DirectoryPath_2b62b14
               (void)

{
  undefined *puVar1;
  short sVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  bool bVar11;
  long lVar12;
  long lVar13;
  
  puVar7 = PTR_DAT_0606d950;
  if ((bRam000000000646ec8d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_06075320);
    FUN_028c25b8(PTR_DAT_0607fad8);
    bRam000000000646ec8d = 1;
  }
  puVar1 = PTR_DAT_06075320;
  if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar7 = PTR_DAT_0607fad8;
  lVar4 = UnityEngine_Application__get_persistentDataPath_582f710(0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  lVar10 = *(long *)puVar7;
  if ((bRam0000000006478c7b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075320,lVar10,0);
    bRam0000000006478c7b = 1;
  }
  puVar7 = PTR_DAT_06075320;
  if (lVar4 == 0) {
    thunk_FUN_0284d920(PTR_DAT_060852a8);
    uVar8 = thunk_FUN_0287a350();
    puVar7 = PTR_DAT_060a8c28;
  }
  else {
    if (lVar10 != 0) {
      lVar5 = lVar10;
      if ((*(int *)(lVar4 + 0x10) == 0) || (lVar5 = lVar4, *(int *)(lVar10 + 0x10) == 0)) {
        return lVar5;
      }
      lVar5 = *(long *)PTR_DAT_06075320;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar7;
      }
      iVar3 = System_String__IndexOfAny_4d3c490(lVar4,**(undefined8 **)(lVar5 + 0xb8),0);
      if (iVar3 == -1) {
        lVar5 = *(long *)puVar7;
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          lVar5 = *(long *)puVar7;
        }
        iVar3 = System_String__IndexOfAny_4d3c490(lVar10,**(undefined8 **)(lVar5 + 0xb8),0);
        if (iVar3 == -1) {
          if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar6 = System_IO_Path__IsPathRooted_4e40b90(lVar10);
          if ((uVar6 & 1) != 0) {
            return lVar10;
          }
          sVar2 = System_String__get_Chars_4d33604(lVar4,*(int *)(lVar4 + 0x10) + -1,0);
          lVar5 = *(long *)puVar7;
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c(lVar5);
            lVar5 = *(long *)puVar7;
          }
          lVar12 = *(long *)(lVar5 + 0xb8);
          lVar13 = lVar10;
          if (*(short *)(lVar12 + 10) != sVar2) {
            if (*(int *)(lVar5 + 0xe0) == 0) {
              FUN_028c272c(lVar5);
              lVar5 = *(long *)puVar7;
              lVar12 = *(long *)(lVar5 + 0xb8);
            }
            if (*(short *)(lVar12 + 8) != sVar2) {
              if (*(int *)(lVar5 + 0xe0) == 0) {
                FUN_028c272c(lVar5);
                lVar5 = *(long *)puVar7;
                lVar12 = *(long *)(lVar5 + 0xb8);
              }
              if (*(short *)(lVar12 + 0x18) != sVar2) {
                if (*(int *)(lVar5 + 0xe0) == 0) {
                  FUN_028c272c(lVar5);
                  lVar12 = *(long *)(*(long *)puVar7 + 0xb8);
                }
                lVar12 = *(long *)(lVar12 + 0x10);
                lVar5 = lVar12;
                if (((((lVar4 != 0) && (*(int *)(lVar4 + 0x10) != 0)) &&
                     (lVar5 = lVar4, lVar12 != 0)) &&
                    ((*(int *)(lVar12 + 0x10) != 0 && (lVar13 = lVar12, lVar10 != 0)))) &&
                   (*(int *)(lVar10 + 0x10) != 0)) {
                  lVar5 = thunk_FUN_028b08c8(*(int *)(lVar12 + 0x10) + *(int *)(lVar4 + 0x10) +
                                             *(int *)(lVar10 + 0x10),lVar12,lVar10,0);
                  System_String__FillStringChecked_4d37f58(lVar5,0,lVar4);
                  System_String__FillStringChecked_4d37f58
                            (lVar5,*(undefined4 *)(lVar4 + 0x10),lVar12);
                  System_String__FillStringChecked_4d37f58
                            (lVar5,*(int *)(lVar12 + 0x10) + *(int *)(lVar4 + 0x10),lVar10);
                  return lVar5;
                }
                goto System_String__Concat_4d2ec84;
              }
            }
          }
          lVar5 = lVar4;
          lVar10 = 0;
System_String__Concat_4d2ec84:
          if ((bRam000000000647831e & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0606e348,lVar13,lVar10);
            bRam000000000647831e = 1;
          }
          if ((lVar5 == 0) || (*(int *)(lVar5 + 0x10) == 0)) {
            bVar11 = true;
          }
          else {
            bVar11 = false;
          }
          if ((lVar13 == 0) || (*(int *)(lVar13 + 0x10) == 0)) {
            lVar13 = lVar5;
            if (bVar11) {
              lVar13 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
            }
          }
          else if (!bVar11) {
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            iVar3 = *(int *)(lVar5 + 0x10);
            lVar4 = thunk_FUN_028b08c8(*(int *)(lVar13 + 0x10) + iVar3);
            System_String__FillStringChecked_4d37f58(lVar4,0,lVar5);
            System_String__FillStringChecked_4d37f58(lVar4,iVar3,lVar13);
            lVar13 = lVar4;
          }
          return lVar13;
        }
      }
      thunk_FUN_0284d920(PTR_DAT_060737f0);
      uVar8 = thunk_FUN_0287a350();
      uVar9 = thunk_FUN_0284d920(PTR_DAT_060a8c08);
      System_ArgumentException___ctor_4e29fdc(uVar8,uVar9,0);
      goto LAB_04f40b78;
    }
    thunk_FUN_0284d920(PTR_DAT_060852a8);
    uVar8 = thunk_FUN_0287a350();
    puVar7 = PTR_DAT_060a8c30;
  }
  uVar9 = thunk_FUN_0284d920(puVar7);
  System_ArgumentNullException___ctor_4e2348c(uVar8,uVar9,0);
LAB_04f40b78:
  uVar9 = thunk_FUN_0284d920(PTR_DAT_060a8c38);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar8,uVar9);
}


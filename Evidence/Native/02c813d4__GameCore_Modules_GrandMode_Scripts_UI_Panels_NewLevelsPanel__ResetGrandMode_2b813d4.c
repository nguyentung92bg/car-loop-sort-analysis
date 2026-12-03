/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.NewLevelsPanel$$ResetGrandMode
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_NewLevelsPanel__ResetGrandMode (_GameCore_Modules_GrandMode_Scripts_UI_Panels_NewLevelsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02f6dbcc) */
/* WARNING: Removing unreachable block (ram,0x02f6dbd4) */
/* WARNING: Removing unreachable block (ram,0x02f6dc34) */
/* WARNING: Removing unreachable block (ram,0x02f6dc3c) */
/* WARNING: Removing unreachable block (ram,0x02f6dc48) */
/* WARNING: Removing unreachable block (ram,0x02f6dc50) */
/* WARNING: Removing unreachable block (ram,0x02f6dc68) */
/* WARNING: Removing unreachable block (ram,0x02f6dc70) */
/* WARNING: Removing unreachable block (ram,0x02f6dc98) */
/* WARNING: Removing unreachable block (ram,0x02f6dc7c) */
/* WARNING: Removing unreachable block (ram,0x02f6dc88) */
/* WARNING: Removing unreachable block (ram,0x02f6dca8) */
/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.NewLevelsPanel$$ResetGrandMode
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_NewLevelsPanel__ResetGrandMode
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_NewLevelsPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_NewLevelsPanel__ResetGrandMode_2b813d4(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  int *piVar14;
  long *plVar15;
  long lVar16;
  
  puVar6 = PTR_DAT_060710f8;
  if ((bRam000000000646edc1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646edc1 = 1;
  }
  puVar4 = PTR_DAT_06072c18;
  if (**(long **)(*(long *)puVar6 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Scripts_Levels_LevelSystem__ExitGrandMode_2912f84(**(long **)(*(long *)puVar6 + 0xb8),0)
  ;
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar4 = PTR_DAT_0608d4e8;
  puVar6 = PTR_DAT_0608d4d0;
  if ((bRam00000000064701b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608d4d0);
    FUN_028c25b8(PTR_DAT_0608d4e8);
    bRam00000000064701b2 = 1;
  }
  ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar6,*(undefined8 *)puVar4,0);
  lVar7 = ElephantSDK_ElephantStorageManager__GetInstance_2e70654(0);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000647094b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130,0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06091b98);
    FUN_028c25b8(PTR_DAT_06091c28);
    FUN_028c25b8(PTR_DAT_06091c30);
    FUN_028c25b8(PTR_DAT_06091c38);
    bRam000000000647094b = 1;
  }
  puVar6 = PTR_DAT_06090d80;
  lVar16 = *(long *)(lVar7 + 0x10);
  if (lVar16 == 0) {
    uVar10 = *(undefined8 *)PTR_DAT_06091c28;
    uVar12 = *(undefined8 *)PTR_DAT_06091c30;
    if ((bRam00000000064708bd & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d9b0);
      FUN_028c25b8(PTR_DAT_06073130);
      FUN_028c25b8(PTR_DAT_06090d80);
      FUN_028c25b8(PTR_DAT_0606e120);
      FUN_028c25b8(PTR_DAT_060751d0);
      FUN_028c25b8(PTR_DAT_06090db8);
      FUN_028c25b8(PTR_DAT_06089e38);
      FUN_028c25b8(PTR_DAT_06089e30);
      FUN_028c25b8(PTR_DAT_0606df20);
      FUN_028c25b8(PTR_DAT_06080c80);
      bRam00000000064708bd = 1;
    }
    puVar5 = PTR_DAT_0606df20;
    puVar4 = PTR_DAT_0606d9b0;
    if (*(char *)(*(long *)(*(long *)puVar6 + 0xb8) + 8) != '\0') {
      uVar8 = System_String__Concat_4d381b0
                        (*(undefined8 *)PTR_DAT_06089e30,uVar10,*(undefined8 *)PTR_DAT_06089e38,
                         uVar12,0);
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar4);
      }
      UnityEngine_Debug__LogError_58356a8(uVar8,0);
    }
    ElephantSDK_ElephantLog__AddBreadcrumb_2e77280(*(undefined8 *)puVar5,uVar10,uVar12);
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar16,0);
  if (*(long *)(lVar7 + 0x18) != 0) {
    uVar11 = System_String__op_Equality_4d37bc0
                       (*(undefined8 *)(*(long *)(lVar7 + 0x18) + 0x18),uVar10,0);
    puVar6 = PTR_DAT_06090d80;
    if ((uVar11 & 1) != 0) {
      uVar10 = *(undefined8 *)PTR_DAT_06091c28;
      uVar12 = *(undefined8 *)PTR_DAT_06091c38;
      if ((bRam00000000064708bc & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d9b0);
        FUN_028c25b8(PTR_DAT_06090d80);
        FUN_028c25b8(PTR_DAT_06089e38);
        FUN_028c25b8(PTR_DAT_06089e30);
        FUN_028c25b8(PTR_DAT_0606df30);
        bRam00000000064708bc = 1;
      }
      puVar5 = PTR_DAT_0606df30;
      puVar4 = PTR_DAT_0606d9b0;
      if (*(char *)(*(long *)(*(long *)puVar6 + 0xb8) + 8) != '\0') {
        uVar8 = System_String__Concat_4d381b0
                          (*(undefined8 *)PTR_DAT_06089e30,uVar10,*(undefined8 *)PTR_DAT_06089e38,
                           uVar12,0);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar4);
        }
        UnityEngine_Debug__Log_5835098(uVar8,0);
      }
      uVar8 = *(undefined8 *)puVar5;
      if ((bRam00000000064708be & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073130);
        FUN_028c25b8(PTR_DAT_060751d0);
        FUN_028c25b8(PTR_DAT_0606e340);
        FUN_028c25b8(PTR_DAT_06085d90);
        bRam00000000064708be = 1;
      }
      uVar11 = ElephantSDK_ElephantLog__get_IsCrashlyticsReady_2e76fb4();
      if ((uVar11 & 1) != 0) {
        lVar7 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(int *)(lVar7 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(undefined8 *)(lVar7 + 0x20) = uVar8;
        thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x20),uVar8);
        puVar6 = PTR_DAT_06085d90;
        if (*(uint *)(lVar7 + 0x18) < 2) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)PTR_DAT_06085d90;
        thunk_FUN_028d9024();
        if (*(uint *)(lVar7 + 0x18) < 3) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(undefined8 *)(lVar7 + 0x30) = uVar10;
        thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x30),uVar10);
        if (*(uint *)(lVar7 + 0x18) < 4) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(undefined8 *)(lVar7 + 0x38) = *(undefined8 *)puVar6;
        thunk_FUN_028d9024();
        if (*(uint *)(lVar7 + 0x18) < 5) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(undefined8 *)(lVar7 + 0x40) = uVar12;
        thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x40),uVar12);
        uVar10 = System_String__Concat_4d382b8(lVar7,0);
        puVar6 = PTR_DAT_06073130;
        lVar7 = *(long *)PTR_DAT_06073130;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar6;
        }
        if ((**(long **)(lVar7 + 0xb8) != 0) &&
           (plVar15 = *(long **)(**(long **)(lVar7 + 0xb8) + 0x178), plVar15 != (long *)0x0)) {
          lVar7 = *plVar15;
          uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar11 != 0) {
            piVar14 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_060751d0) {
                puVar9 = (undefined8 *)(lVar7 + (long)(*piVar14 + 10) * 0x10 + 0x138);
                goto LAB_02f77428;
              }
              uVar11 = uVar11 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar11 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar15,*(long *)PTR_DAT_060751d0,10);
LAB_02f77428:
          (*(code *)*puVar9)(plVar15,uVar10,puVar9[1]);
        }
      }
      return;
    }
    lVar16 = *(long *)(lVar7 + 0x18);
    if (lVar16 != 0) {
      *(undefined8 *)(lVar16 + 0x18) = uVar10;
      *(int *)(lVar16 + 0x10) = *(int *)(lVar16 + 0x10) + 1;
      thunk_FUN_028d9024((undefined8 *)(lVar16 + 0x18),uVar10);
      ElephantSDK_ElephantStorageManager__SaveLocalStorage_2e80a44(lVar7);
      puVar6 = PTR_DAT_06073130;
      lVar16 = *(long *)PTR_DAT_06073130;
      if (*(int *)(lVar16 + 0xe0) == 0) {
        FUN_028c272c();
        lVar16 = *(long *)puVar6;
      }
      if (((**(long **)(lVar16 + 0xb8) != 0) &&
          (lVar16 = *(long *)(**(long **)(lVar16 + 0xb8) + 0x118), lVar16 != 0)) &&
         (lVar16 = *(long *)(lVar16 + 0xa0), lVar16 != 0)) {
        if (*(char *)(lVar16 + 0x67) == '\0') {
          return;
        }
        lVar16 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06091b98);
        System_Object___ctor_4ef61b4(lVar16,0);
        lVar13 = *(long *)(lVar7 + 0x18);
        if ((lVar13 != 0) && (lVar16 != 0)) {
          *(undefined4 *)(lVar16 + 0x10) = *(undefined4 *)(lVar13 + 0x10);
          *(undefined8 *)(lVar16 + 0x18) = *(undefined8 *)(lVar13 + 0x18);
          thunk_FUN_028d9024();
          if ((bRam000000000647094c & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073130);
            bRam000000000647094c = 1;
          }
          puVar6 = PTR_DAT_06073130;
          if (*(char *)(lVar7 + 0x39) == '\0') {
            lVar13 = *(long *)PTR_DAT_06073130;
            if (*(int *)(lVar13 + 0xe0) == 0) {
              FUN_028c272c();
              lVar13 = *(long *)puVar6;
            }
            lVar13 = **(long **)(lVar13 + 0xb8);
            lVar7 = ElephantSDK_ElephantStorageManager__StorageUploadCoroutine_2e80bac(lVar7,lVar16)
            ;
            if (lVar13 != 0) {
              if (lVar7 == 0) {
                thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                uVar12 = thunk_FUN_0287a350();
                uVar10 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
                System_NullReferenceException___ctor_4eb53a4(uVar12,uVar10,0);
              }
              else {
                if (pcRam0000000006480778 == (code *)0x0) {
                  pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
                }
                uVar11 = (*pcRam0000000006480778)(lVar13);
                if ((uVar11 & 1) != 0) {
                  if (pcRam0000000006480788 == (code *)0x0) {
                    pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                  }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam0000000006480788)(lVar13,lVar7);
                  return;
                }
                thunk_FUN_0284d920(PTR_DAT_060737f0);
                uVar12 = thunk_FUN_0287a350();
                uVar10 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
                System_ArgumentException___ctor_4e29fdc(uVar12,uVar10,0);
              }
              uVar10 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
              FUN_028c271c(uVar12,uVar10);
            }
LAB_02f80ba8:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          plVar15 = (long *)(lVar7 + 0x40);
          if (*plVar15 != 0) {
            if (lVar16 == 0) goto LAB_02f80ba8;
            if (*(int *)(lVar16 + 0x10) <= *(int *)(*plVar15 + 0x10)) {
              return;
            }
          }
          *plVar15 = lVar16;
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)plVar15 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar3) {
                *puVar1 = *puVar1 | 1L << ((ulong)plVar15 >> 0xc & 0x3f);
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


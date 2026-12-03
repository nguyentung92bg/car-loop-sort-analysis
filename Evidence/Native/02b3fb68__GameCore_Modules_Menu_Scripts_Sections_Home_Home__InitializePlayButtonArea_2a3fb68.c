/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$InitializePlayButtonArea
void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__InitializePlayButtonArea (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.Home$$InitializePlayButtonArea
   void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__InitializePlayButtonArea
   (_GameCore_Modules_Menu_Scripts_Sections_Home_Home_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Home_Home__InitializePlayButtonArea_2a3fb68
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long *plVar13;
  
  if ((bRam000000000646e30e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607a7a8);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646e30e = 1;
  }
  puVar4 = PTR_DAT_060710f8;
  if (*(long *)(param_1 + 0xa8) != 0) {
    lVar6 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xa8),0);
    lVar9 = **(long **)(*(long *)puVar4 + 0xb8);
    if ((lVar9 != 0) &&
       (uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_GrandModeCanBeActivated_2912b0c(lVar9,0),
       lVar6 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar6,~uVar5 & 1,0);
      lVar6 = **(long **)(*(long *)puVar4 + 0xb8);
      if (lVar6 != 0) {
        uVar7 = _GameCore_Scripts_Levels_LevelSystem__get_GrandModeCanBeActivated_2912b0c(lVar6,0);
        if ((uVar7 & 1) == 0) {
          if (*(long *)(param_1 + 0xa8) != 0) {
            _GameCore_Modules_Menu_Scripts_Sections_Home_PlayButton__Initialize_2a3ff44();
            puVar11 = (undefined8 *)(param_1 + 0xb8);
            uVar8 = *puVar11;
            if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar7 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
            if ((uVar7 & 1) != 0) {
              _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c
                        (*puVar11,1,0);
              *puVar11 = 0;
              if (iRam0000000006698fc8 != 0) {
                puVar1 = (ulong *)(((ulong)puVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                do {
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                  if (bVar3) {
                    *puVar1 = *puVar1 | 1L << ((ulong)puVar11 >> 0xc & 0x3f);
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
              }
              return;
            }
            return;
          }
        }
        else if (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) {
          lVar6 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                            (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),8000,0,0,0,0,0,
                             *(undefined8 *)PTR_DAT_0607a7a8);
          plVar13 = (long *)(param_1 + 0xb8);
          *plVar13 = lVar6;
          thunk_FUN_028d9024(plVar13,lVar6);
          _GameCore_Modules_Menu_Scripts_Sections_Home_Home__ShowMenuButton_2a3fd70
                    (param_1,*plVar13);
          lVar6 = *plVar13;
          if (lVar6 != 0) {
            if ((bRam000000000646ed88 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060801b0,0);
              FUN_028c25b8(PTR_DAT_060713b0);
              bRam000000000646ed88 = 1;
            }
            if ((*(long *)(lVar6 + 0x20) != 0) &&
               (lVar9 = *(long *)(*(long *)(lVar6 + 0x20) + 0x100), lVar9 != 0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar9,0);
              puVar4 = PTR_DAT_060801b0;
              if (*(long *)(lVar6 + 0x20) != 0) {
                lVar6 = *(long *)(*(long *)(lVar6 + 0x20) + 0x100);
                uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                UnityEngine_Events_UnityAction___ctor_587b6fc(uVar8,0,*(undefined8 *)puVar4,0);
                if (lVar6 != 0) {
                  uVar8 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar8,uVar8,0);
                  lVar6 = *(long *)(lVar6 + 0x10);
                  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  if ((bRam000000000648113c & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_060e05e0,uVar8,0);
                    bRam000000000648113c = 1;
                  }
                  lVar9 = *(long *)(lVar6 + 0x18);
                  if (lVar9 != 0) {
                    lVar10 = *(long *)(lVar9 + 0x10);
                    lVar12 = *(long *)PTR_DAT_060e05e0;
                    *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
                    if (lVar10 != 0) {
                      uVar5 = *(uint *)(lVar9 + 0x18);
                      if (uVar5 < *(uint *)(lVar10 + 0x18)) {
                        *(uint *)(lVar9 + 0x18) = uVar5 + 1;
                        puVar11 = (undefined8 *)(lVar10 + (long)(int)uVar5 * 8 + 0x20);
                        *puVar11 = uVar8;
                        thunk_FUN_028d9024(puVar11,uVar8);
                      }
                      else {
                        System_Collections_Generic_List_object___AddWithResize_35b37f0
                                  (lVar9,uVar8,
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
                      }
                      *(undefined1 *)(lVar6 + 0x28) = 1;
                      return;
                    }
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


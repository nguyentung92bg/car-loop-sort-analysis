/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.UserLifeScrollRect$$ScrollMoved
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect__ScrollMoved (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.UserLifeScrollRect$$ScrollMoved
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect__ScrollMoved
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect_o*
   __this, UnityEngine_Vector2_o delta, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRect__ScrollMoved_29f89f0
               (undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long *plVar13;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02af89b4 with catch @ 02af89f0
                       catch(type#2 @ 00000000) { ... } // from try @ 02af89e8 with catch @ 02af89f0
                        */
  puVar3 = PTR_DAT_06079098;
  if ((bRam000000000646e0c2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079098);
    bRam000000000646e0c2 = 1;
  }
  lVar9 = *(long *)puVar3;
  if ((bRam0000000006471e2e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f300);
    bRam0000000006471e2e = 1;
  }
  if ((char)param_3[8] != '\0') {
    (**(code **)(*param_3 + 0x288))(param_3,*(undefined8 *)(*param_3 + 0x290));
    _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___ResetUnseenContainers_3869ae4
              (param_3,*(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x160));
    lVar9 = param_3[0xb];
    if (lVar9 != 0) {
      lVar10 = *(long *)PTR_DAT_0606f300;
      if ((bRam0000000006472ff1 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06098978);
        FUN_028c25b8(PTR_DAT_06098980);
        FUN_028c25b8(PTR_DAT_06098988);
        FUN_028c25b8(PTR_DAT_0606da70);
        bRam0000000006472ff1 = 1;
      }
      if ((lVar9 != 0) &&
         (lVar6 = UnityEngine_Events_UnityEventBase__PrepareInvoke_587b654(lVar9,0),
         puVar5 = PTR_DAT_06098988, puVar4 = PTR_DAT_06098978, puVar3 = PTR_DAT_0606da70, lVar6 != 0
         )) {
        if (0 < *(int *)(lVar6 + 0x18)) {
          iVar12 = 0;
          puVar1 = (undefined8 *)(lVar9 + 0x28);
          do {
            plVar7 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                       (lVar6,iVar12,*(undefined8 *)puVar5);
            lVar9 = *(long *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x28);
            if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
              lVar9 = FUN_028afd50(lVar9);
            }
            if (plVar7 == (long *)0x0) {
LAB_03d31fb0:
              plVar7 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                         (lVar6,iVar12,*(undefined8 *)puVar5);
              if (plVar7 != (long *)0x0) {
                bVar2 = *(byte *)(*(long *)puVar4 + 0x130);
                if ((bVar2 <= *(byte *)(*plVar7 + 0x130)) &&
                   (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)puVar4))
                {
                  UnityEngine_Events_InvokableCall__Invoke_5879b04(plVar7,0);
                  goto LAB_03d32094;
                }
              }
              plVar7 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                         (lVar6,iVar12,*(undefined8 *)puVar5);
              plVar13 = (long *)*puVar1;
              if (plVar13 == (long *)0x0) {
                uVar8 = FUN_028c269c(*(undefined8 *)puVar3,1);
                *puVar1 = uVar8;
                thunk_FUN_028d9024(puVar1,uVar8);
                plVar13 = (long *)*puVar1;
              }
              uStack_58 = (undefined4)param_1;
              uStack_54 = (undefined4)param_2;
              lVar9 = thunk_FUN_02879f80(*(undefined8 *)
                                          (*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x40),
                                         &uStack_58);
              if (plVar13 == (long *)0x0) goto LAB_03d320ec;
              if ((lVar9 != 0) &&
                 (lVar11 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar13 + 0x40)), lVar11 == 0))
              {
                uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                FUN_028c271c(uVar8,0);
              }
              if ((int)plVar13[3] == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              plVar13[4] = lVar9;
              thunk_FUN_028d9024(plVar13 + 4,lVar9);
              if (plVar7 == (long *)0x0) goto LAB_03d320ec;
              (**(code **)(*plVar7 + 0x178))(plVar7,*puVar1,*(undefined8 *)(*plVar7 + 0x180));
            }
            else {
              lVar11 = *plVar7;
              if ((*(byte *)(lVar11 + 0x130) < *(byte *)(lVar9 + 0x130)) ||
                 (*(long *)(*(long *)(lVar11 + 200) + (ulong)*(byte *)(lVar9 + 0x130) * 8 + -8) !=
                  lVar9)) goto LAB_03d31fb0;
              (**(code **)(lVar11 + 0x198))(param_1,param_2,plVar7,*(undefined8 *)(lVar11 + 0x1a0));
            }
LAB_03d32094:
            iVar12 = iVar12 + 1;
          } while (iVar12 < *(int *)(lVar6 + 0x18));
        }
        return;
      }
LAB_03d320ec:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}


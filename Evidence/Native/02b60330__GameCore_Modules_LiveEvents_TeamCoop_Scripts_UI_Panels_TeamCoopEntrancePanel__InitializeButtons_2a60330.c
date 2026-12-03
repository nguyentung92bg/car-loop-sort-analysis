/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopEntrancePanel$$InitializeButtons
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__InitializeButtons (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopEntrancePanel$$InitializeButtons
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__InitializeButtons
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__InitializeButtons_2a60330
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  
  if ((bRam000000000646e43e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b2b8);
    FUN_028c25b8(PTR_DAT_0607b2c0);
                    /* try { // try from 02b60364 to 02c603eb has its CatchHandler @ 02b60508 */
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e43e = 1;
  }
  if (*(long *)(param_1 + 0x50) != 0) {
    lVar4 = UnityEngine_GameObject__get_gameObject_5868fe0(*(long *)(param_1 + 0x50),0);
    plVar5 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_LiveEvent_2a5ff70
                               (param_1);
    if (plVar5 != (long *)0x0) {
      uVar3 = (**(code **)(*plVar5 + 0x368))(plVar5,*(undefined8 *)(*plVar5 + 0x370));
      if (lVar4 != 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar4,~uVar3 & 1,0);
        plVar5 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopEntrancePanel__get_LiveEvent_2a5ff70
                                   (param_1);
        puVar1 = PTR_DAT_060713b0;
        if (plVar5 != (long *)0x0) {
          uVar6 = (**(code **)(*plVar5 + 0x368))(plVar5,*(undefined8 *)(*plVar5 + 0x370));
          if ((uVar6 & 1) == 0) {
                    /* try { // try from 02b603ec to 02c6042b has its CatchHandler @ 02b5fe84 */
            if (*(long *)(param_1 + 0x38) == 0) goto LAB_02b6048c;
            lVar4 = *(long *)(*(long *)(param_1 + 0x38) + 0x100);
            if (lVar4 != 0) {
              uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
              UnityEngine_Events_UnityAction___ctor_587b6fc
                        (uVar7,param_1,*(undefined8 *)PTR_DAT_0607b2b8,0);
              UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar4,uVar7,0);
            }
          }
          puVar2 = PTR_DAT_0607b2c0;
                    /* try { // try from 02b6042c to 02c60433 has its CatchHandler @ 02b604dc */
          if (*(long *)(param_1 + 0x30) != 0) {
            lVar4 = *(long *)(*(long *)(param_1 + 0x30) + 0x100);
            if (lVar4 == 0) {
                    /* try { // try from 02b60484 to 02c6048b has its CatchHandler @ 02b604b8 */
              return;
            }
                    /* try { // try from 02b60444 to 02c6044f has its CatchHandler @ 02b604d8 */
            uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
            UnityEngine_Events_UnityAction___ctor_587b6fc(uVar7,param_1,*(undefined8 *)puVar2,0);
            uVar7 = UnityEngine_Events_UnityEvent__GetDelegate_587b7fc(uVar7,uVar7,0);
            lVar4 = *(long *)(lVar4 + 0x10);
                    /* try { // try from 02b60464 to 02c6046f has its CatchHandler @ 02b604e4 */
            if (lVar4 != 0) {
              if ((bRam000000000648113c & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060e05e0,uVar7,0);
                bRam000000000648113c = 1;
              }
              lVar8 = *(long *)(lVar4 + 0x18);
              if (lVar8 != 0) {
                lVar9 = *(long *)(lVar8 + 0x10);
                lVar11 = *(long *)PTR_DAT_060e05e0;
                *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
                if (lVar9 != 0) {
                  uVar3 = *(uint *)(lVar8 + 0x18);
                  if (uVar3 < *(uint *)(lVar9 + 0x18)) {
                    *(uint *)(lVar8 + 0x18) = uVar3 + 1;
                    puVar10 = (undefined8 *)(lVar9 + (long)(int)uVar3 * 8 + 0x20);
                    *puVar10 = uVar7;
                    thunk_FUN_028d9024(puVar10,uVar7);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar8,uVar7,
                               *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
                  }
                  *(undefined1 *)(lVar4 + 0x28) = 1;
                  return;
                }
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
LAB_02b6048c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$SetHelpButton
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetHelpButton (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$SetHelpButton
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetHelpButton
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

ulong _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetHelpButton_2a0fbb4
                (long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  long *plVar13;
  
  if ((bRam000000000646e1a9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079a38);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060713b0);
    FUN_028c25b8(PTR_DAT_06079a40);
    FUN_028c25b8(PTR_DAT_06079a48);
    FUN_028c25b8(PTR_DAT_06079a50);
    FUN_028c25b8(PTR_DAT_06079a58);
    bRam000000000646e1a9 = 1;
  }
  if ((*(long *)(param_1 + 0x90) != 0) &&
     (lVar8 = *(long *)(*(long *)(param_1 + 0x90) + 0x100), lVar8 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar8,0);
    puVar3 = PTR_DAT_06079a38;
    if (*(long *)(param_1 + 0x90) != 0) {
      lVar8 = *(long *)(*(long *)(param_1 + 0x90) + 0x100);
                    /* try { // try from 02b0fc64 to 02c0fc6f has its CatchHandler @ 02b102d0 */
      uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar9,param_1,*(undefined8 *)puVar3,0);
      if (lVar8 != 0) {
                    /* try { // try from 02b0fc88 to 02c0fc93 has its CatchHandler @ 02b102a8 */
        UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar8,uVar9,0);
        uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_IsHelpedByMe_2a0e9ac
                          (param_1);
        lVar8 = *(long *)(param_1 + 0x90);
        if ((uVar6 & 1) == 0) {
          lVar10 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_Service_2a0e7fc
                             ();
          if (lVar10 == 0) goto LAB_02b0fd80;
          uVar7 = _Project_Scripts_Backend_Services_CardCollectionService__CanSendCard_2ca628c
                            (lVar10,*(undefined8 *)(param_1 + 0x38),0);
        }
        else {
          uVar7 = 0;
                    /* try { // try from 02b0fcac to 02c0fcb3 has its CatchHandler @ 02b102c8 */
        }
        if (lVar8 != 0) {
                    /* try { // try from 02b0fcd0 to 02c0fcd3 has its CatchHandler @ 02b102a4 */
          _GameCore_Scripts_UI_CustomElements_CustomButton__CheckUI_28fd958(lVar8,uVar7 & 1,0);
          puVar1 = (undefined8 *)PTR_DAT_06079a58;
          puVar5 = PTR_DAT_06079a50;
          puVar4 = PTR_DAT_06079a48;
          puVar2 = (undefined8 *)PTR_DAT_06079a40;
          puVar3 = PTR_DAT_060711c8;
                    /* try { // try from 02b0fcd8 to 02c0fce3 has its CatchHandler @ 02b102c4 */
          if (*(long *)(param_1 + 0xa0) != 0) {
                    /* try { // try from 02b0fcf8 to 02c0fdab has its CatchHandler @ 02b102fc */
            UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0xa0),uVar6 & 1,0);
            plVar13 = *(long **)(param_1 + 0x98);
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if ((uVar6 & 1) == 0) {
              puVar1 = (undefined8 *)puVar5;
              puVar2 = (undefined8 *)puVar4;
            }
            uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                              (*puVar2,*puVar1,0);
            lVar8 = *(long *)puVar3;
            if (*(int *)(lVar8 + 0xe0) == 0) {
              FUN_028c272c(lVar8);
            }
            if ((bRam000000000646fb4f & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060711c8,uVar9,0,0);
              bRam000000000646fb4f = 1;
            }
            if (plVar13 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar11 = (**(code **)(*plVar13 + 0x548))(plVar13,*(undefined8 *)(*plVar13 + 0x550));
            uVar12 = System_String__op_Inequality_4d37bc4(uVar11,uVar9,0);
            if ((uVar12 & 1) != 0) {
              uVar12 = (**(code **)(*plVar13 + 0x558))
                                 (plVar13,uVar9,*(undefined8 *)(*plVar13 + 0x560));
            }
            return uVar12;
          }
        }
      }
    }
  }
LAB_02b0fd80:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


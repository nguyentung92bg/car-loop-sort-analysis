/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.InformationPanel$$Initialize
void _GameCore_Scripts_UI_Panel_Panels_InformationPanel__Initialize (_GameCore_Scripts_UI_Panel_Panels_InformationPanel_o* __this, System_String_o* headerKey, System_String_o* descriptionKey, System_String_o* actionButtonKey, UnityEngine_Sprite_o* iconSprite, System_Nullable_Vector2__o iconSize, System_Action_o* closeCallback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.InformationPanel$$Initialize
   void _GameCore_Scripts_UI_Panel_Panels_InformationPanel__Initialize
   (_GameCore_Scripts_UI_Panel_Panels_InformationPanel_o* __this, System_String_o* headerKey,
   System_String_o* descriptionKey, System_String_o* actionButtonKey, UnityEngine_Sprite_o*
   iconSprite, System_Nullable_Vector2__o iconSize, System_Action_o* closeCallback, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_InformationPanel__Initialize_2d25b78
               (undefined1 param_1 [16],undefined1 param_2 [16],long *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,ulong param_8,
               undefined4 param_9,undefined8 param_10)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  puVar1 = PTR_DAT_0608a308;
  uVar10 = param_2._4_4_;
                    /* try { // try from 02e25b78 to 02f25b97 has its CatchHandler @ 02e25ecc */
  uVar9 = param_2._0_4_;
                    /* try { // try from 02e25bb4 to 02f25bbb has its CatchHandler @ 02e25ec0 */
  if ((bRam000000000646fc1f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02e25bd8 to 02f25bdf has its CatchHandler @ 02e25ebc */
    FUN_028c25b8(PTR_DAT_06078e10);
    FUN_028c25b8(PTR_DAT_06072630);
                    /* try { // try from 02e25bf0 to 02f25bfb has its CatchHandler @ 02e25eb8 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0608a310);
    FUN_028c25b8(PTR_DAT_0608a318);
    FUN_028c25b8(PTR_DAT_0608a308);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646fc1f = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 != 0) {
                    /* try { // try from 02e25c44 to 02f25cc3 has its CatchHandler @ 02e25ed4 */
    *(long *)(lVar4 + 0x10) = (long)param_3;
    thunk_FUN_028d9024((long *)(lVar4 + 0x10),param_3);
    *(undefined8 *)(lVar4 + 0x18) = param_10;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x18),param_10);
    (**(code **)(*param_3 + 0x1d8))(param_3,*(undefined8 *)(*param_3 + 0x1e0));
    puVar2 = PTR_DAT_0608a310;
    puVar1 = PTR_DAT_060713b0;
    if (param_3[7] != 0) {
      lVar8 = *(long *)(param_3[7] + 0x100);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
      UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,lVar4,*(undefined8 *)puVar2,0);
      if (lVar8 != 0) {
        UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar8,uVar5,0);
        puVar2 = PTR_DAT_0608a318;
        if (param_3[6] != 0) {
          lVar8 = *(long *)(param_3[6] + 0x100);
                    /* try { // try from 02e25cd4 to 02f25ceb has its CatchHandler @ 02e25edc */
          uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,lVar4,*(undefined8 *)puVar2,0);
          if (lVar8 != 0) {
                    /* try { // try from 02e25cfc to 02f25d07 has its CatchHandler @ 02e25ec8 */
            UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar8,uVar5,0);
            puVar1 = PTR_DAT_0606d8f8;
            if (param_3[9] != 0) {
              lVar4 = UnityEngine_Component__get_gameObject_58657f8(param_3[9],0);
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02e25d2c to 02f25d33 has its CatchHandler @ 02e25ee8 */
                FUN_028c272c(*(long *)puVar1);
              }
                    /* try { // try from 02e25d3c to 02f25d9b has its CatchHandler @ 02e25ef0 */
              uVar3 = UnityEngine_Object__op_Implicit_586c418(param_7,0);
              if (lVar4 != 0) {
                UnityEngine_GameObject__SetActive_5868b78(lVar4,uVar3 & 1,0);
                uVar6 = UnityEngine_Object__op_Implicit_586c418(param_7,0);
                if ((uVar6 & 1) != 0) {
                  if (param_3[9] == 0) goto LAB_02e25e44;
                  UnityEngine_UI_Image__set_sprite_5953204(param_3[9],param_7,0);
                }
                lVar4 = param_3[0xb];
                if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                  (param_4,0,0);
                _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                          (lVar4,uVar5,0,0);
                    /* try { // try from 02e25db8 to 02f25dbf has its CatchHandler @ 02e25ed0 */
                lVar4 = param_3[0xc];
                    /* try { // try from 02e25dc0 to 02f25e9b has its CatchHandler @ 02e25a3c */
                uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                  (param_5,0,0);
                _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                          (lVar4,uVar5,0,0);
                lVar4 = param_3[0xd];
                uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                  (param_6,0,0);
                _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                          (lVar4,uVar5,0,0);
                if ((param_8 & 0xff) == 0) {
                  param_8 = _GameCore_Scripts_UI_Panel_Panels_InformationPanel__get_DefaultIconSize_2d25b28
                                      ();
                }
                else {
                  uVar10 = 0;
                  param_8 = param_8 >> 0x20;
                  uVar9 = param_9;
                }
                plVar7 = (long *)param_3[10];
                if (plVar7 != (long *)0x0) {
                  (**(code **)(*plVar7 + 0x338))(param_8,plVar7,*(undefined8 *)(*plVar7 + 0x340));
                  plVar7 = (long *)param_3[10];
                  if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e25e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (**(code **)(*plVar7 + 0x358))
                              (CONCAT44(uVar10,uVar9),plVar7,*(undefined8 *)(*plVar7 + 0x360));
                    return;
                  }
                }
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
            }
          }
        }
      }
    }
  }
LAB_02e25e44:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


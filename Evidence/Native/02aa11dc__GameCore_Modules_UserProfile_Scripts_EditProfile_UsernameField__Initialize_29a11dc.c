/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.UsernameField$$Initialize
void _GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField__Initialize (_GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.UsernameField$$Initialize
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField__Initialize
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_UsernameField__Initialize_29a11dc
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  
  if ((bRam000000000646ddaa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072518);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_06076de8);
    FUN_028c25b8(PTR_DAT_06072520);
    FUN_028c25b8(PTR_DAT_0606f190);
    bRam000000000646ddaa = 1;
  }
  lVar10 = param_1[8];
  uVar6 = _Project_Scripts_Data_LocalData__get_Nickname_2c9e4e4(0);
  if (lVar10 != 0) {
    TMPro_TMP_InputField__set_text_5773774(lVar10,uVar6,0);
    puVar3 = PTR_DAT_060711c8;
    puVar2 = PTR_DAT_06071070;
    puVar1 = PTR_DAT_0606f190;
    if (param_1[8] != 0) {
      UnityEngine_UI_Selectable__set_interactable_5acdf48(param_1[8],1,0);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar4 = PTR_DAT_06072520;
      puVar3 = PTR_DAT_06072460;
      uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)puVar1,0,0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      lVar10 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                         (*(undefined8 *)puVar4,uVar6,0);
      plVar12 = param_1 + 10;
      *plVar12 = lVar10;
      thunk_FUN_028d9024(plVar12,lVar10);
      if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
        lVar11 = param_1[4];
        lVar13 = *plVar12;
        lVar10 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                           (**(long **)(*(long *)puVar3 + 0xb8),*(undefined8 *)PTR_DAT_06074708);
        if ((lVar10 != 0) &&
           (uVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                              (lVar10,0), puVar3 = PTR_DAT_06076de8, puVar2 = PTR_DAT_06072518,
           puVar1 = PTR_DAT_0606e0d8, lVar11 != 0)) {
          _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
                    (lVar11,lVar13,uVar5,0,0,0);
          lVar11 = *param_1;
          lVar10 = *(long *)puVar2;
          uVar8 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == lVar10) {
                puVar7 = (undefined8 *)(lVar11 + (long)(*piVar9 + 0x13) * 0x10 + 0x138);
                goto LAB_02aa13e4;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar10,0x13);
LAB_02aa13e4:
          (*(code *)*puVar7)(param_1,puVar7[1]);
          uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          System_Action___ctor_4e298ac(uVar6,param_1,*(undefined8 *)puVar3,0);
          lVar11 = *param_1;
          lVar10 = *(long *)puVar2;
          uVar8 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == lVar10) {
                puVar7 = (undefined8 *)(lVar11 + (long)(*piVar9 + 0x14) * 0x10 + 0x138);
                goto LAB_02aa145c;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(param_1,lVar10,0x14);
LAB_02aa145c:
                    /* WARNING: Could not recover jumptable at 0x02aa1478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar7)(param_1,uVar6,puVar7[1]);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


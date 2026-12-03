/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$ShowUserID
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__ShowUserID (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$ShowUserID
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__ShowUserID
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__ShowUserID_299b320(long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar2 = PTR_DAT_06071070;
  if ((bRam000000000646dd7a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076c18);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06076c20);
    FUN_028c25b8(PTR_DAT_06076c28);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06076c30);
    bRam000000000646dd7a = 1;
  }
  puVar3 = PTR_DAT_06076c30;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar3,0);
  if (((uVar5 & 1) != 0) &&
     (uVar5 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x158),0),
     (uVar5 & 1) == 0)) {
    lVar7 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
    if (lVar7 != 0) {
      (**(code **)(lVar7 + 0x18))
                (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(param_1 + 0x158),
                 *(undefined8 *)(lVar7 + 0x28));
    }
    uVar8 = *(undefined8 *)PTR_DAT_06076c20;
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = System_Type__GetTypeFromHandle_4ec1964(uVar8,0);
    if (*(int *)(*(long *)PTR_DAT_06076c18 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06076c18);
    }
    uVar4 = UnityEngine_GUIUtility__get_keyboardControl_58a4878(0);
    plVar6 = (long *)UnityEngine_GUIUtility__GetStateObject_58a37c8(uVar8,uVar4,0);
    if (plVar6 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_06076c28 + 0x130);
      if ((bVar1 <= *(byte *)(*plVar6 + 0x130)) &&
         (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06076c28))
      {
        if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        UnityEngine_TextEditor__set_text_58bb54c(plVar6,*(undefined8 *)(param_1 + 0x158),0);
        UnityEngine_TextEditor__SelectAll_58bbbb4(plVar6,0);
        if ((bRam0000000006482087 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06076c18,0);
          bRam0000000006482087 = 1;
        }
        if ((*(int *)((long)plVar6 + 0x54) != (int)plVar6[10]) &&
           (*(char *)((long)plVar6 + 0x2a) == '\0')) {
          lVar7 = plVar6[4];
          (**(code **)(*plVar6 + 0x178))(plVar6,*(undefined8 *)(*plVar6 + 0x180));
          if (lVar7 != 0) {
            uVar8 = UnityEngine_GUIStyle__Internal_GetSelectedRenderedText_58b0ca4
                              (lVar7,plVar6[7],*(undefined4 *)((long)plVar6 + 0x54),(int)plVar6[10],
                               0);
            if (*(int *)(*(long *)PTR_DAT_06076c18 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_06076c18);
            }
            if (pcRam0000000006481f60 == (code *)0x0) {
              pcRam0000000006481f60 = (code *)FUN_028c257c(&UNK_012a1928);
            }
                    /* WARNING: Could not recover jumptable at 0x059b1ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam0000000006481f60)(uVar8);
            return;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        return;
      }
    }
  }
  return;
}


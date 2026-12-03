/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$SetUserInfo
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetUserInfo (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$SetUserInfo
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetUserInfo
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetUserInfo_2b4e7a0
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  puVar1 = PTR_DAT_060796d8;
                    /* try { // try from 02c4e7a8 to 02d4e85f has its CatchHandler @ 02c4e328 */
  if ((bRam000000000646ebfd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_06076ba8);
    FUN_028c25b8(PTR_DAT_0607f470);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646ebfd = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetPassType_2a0a350
                    (param_2,0);
  lVar6 = *(long *)(param_1 + 0x60);
  uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetSenderName_2a0a42c
                    (param_2,0);
  puVar1 = PTR_DAT_06071438;
  if (lVar6 != 0) {
                    /* try { // try from 02c4e860 to 02d4e867 has its CatchHandler @ 02c4e894 */
    _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
              (lVar6,uVar3,uVar2,0,0,0);
                    /* try { // try from 02c4e878 to 02d4e883 has its CatchHandler @ 02c4e890 */
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* try { // try from 02c4e888 to 02d4e88b has its CatchHandler @ 02c4e8bc */
                    /* try { // try from 02c4e88c to 02d4e88f has its CatchHandler @ 02c4e8d0 */
                    /* catch() { ... } // from try @ 02c4e878 with catch @ 02c4e890
                       try { // try from 02c4e890 to 02d4e8eb has its CatchHandler @ 02c4e328 */
                    /* catch() { ... } // from try @ 02c4e860 with catch @ 02c4e894 */
                    /* catch() { ... } // from try @ 02c4e450 with catch @ 02c4e898 */
                    /* catch() { ... } // from try @ 02c4e668 with catch @ 02c4e89c */
                    /* catch() { ... } // from try @ 02c4e77c with catch @ 02c4e8a0 */
      lVar6 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (**(long **)(*(long *)puVar1 + 0xb8),0x4be,*(undefined8 *)(param_1 + 0x58),0
                         ,0,0,0,*(undefined8 *)PTR_DAT_0607f470);
                    /* catch() { ... } // from try @ 02c4e764 with catch @ 02c4e8a4 */
                    /* catch() { ... } // from try @ 02c4e47c with catch @ 02c4e8a8 */
      plVar7 = (long *)(param_1 + 0x88);
      *plVar7 = lVar6;
                    /* catch() { ... } // from try @ 02c4e454 with catch @ 02c4e8ac */
                    /* catch() { ... } // from try @ 02c4e434 with catch @ 02c4e8b0 */
                    /* catch() { ... } // from try @ 02c4e6c4 with catch @ 02c4e8b4 */
      thunk_FUN_028d9024(plVar7,lVar6);
                    /* catch() { ... } // from try @ 02c4e670 with catch @ 02c4e8b8 */
                    /* catch() { ... } // from try @ 02c4e888 with catch @ 02c4e8bc */
      if (*plVar7 != 0) {
                    /* catch() { ... } // from try @ 02c4e49c with catch @ 02c4e8c0 */
                    /* catch() { ... } // from try @ 02c4e560 with catch @ 02c4e8c4 */
        lVar6 = UnityEngine_Component__get_transform_58657bc(*plVar7,0);
                    /* catch() { ... } // from try @ 02c4e69c with catch @ 02c4e8c8 */
                    /* catch() { ... } // from try @ 02c4e628 with catch @ 02c4e8cc */
                    /* catch() { ... } // from try @ 02c4e418 with catch @ 02c4e8d0
                       catch() { ... } // from try @ 02c4e88c with catch @ 02c4e8d0 */
                    /* catch() { ... } // from try @ 02c4e6f4 with catch @ 02c4e8d4
                       catch() { ... } // from try @ 02c4e79c with catch @ 02c4e8d4 */
        if ((*(long *)(param_1 + 0x58) != 0) &&
           (UnityEngine_Transform__get_position_5873c08(*(long *)(param_1 + 0x58),0), lVar6 != 0)) {
                    /* try { // try from 02c4e8ec to 02d4e903 has its CatchHandler @ 02c4e9e0 */
          UnityEngine_Transform__set_position_5873ca8(lVar6,0);
          if (*plVar7 != 0) {
            plVar4 = (long *)UnityEngine_Component__get_transform_58657bc(*plVar7,0);
                    /* try { // try from 02c4e904 to 02d4e9cf has its CatchHandler @ 02c4e328 */
            if ((*(long *)(param_1 + 0x58) != 0) &&
               (UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(param_1 + 0x58),0),
               puVar1 = PTR_DAT_06076ba8, plVar4 != (long *)0x0)) {
              if (*plVar4 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c4e9d0 to 02d4e9df has its CatchHandler @ 02c4e9e0 */
                FUN_028c2bcc(plVar4);
              }
              UnityEngine_RectTransform__set_sizeDelta_5872f2c(plVar4,0);
              plVar7 = (long *)*plVar7;
              uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetAvatarID_2a0a498
                                (param_2,0);
              uStack_58 = *(undefined8 *)puVar1;
              uStack_50 = 0xffffffffffffffff;
              uStack_48 = uVar2;
              uVar5 = System_Enum__ToString_4ee9418(&uStack_58,0);
              if (plVar7 != (long *)0x0) {
                (**(code **)(*plVar7 + 0x1f8))
                          (plVar7,uVar3,uVar5,0,*(undefined8 *)(*plVar7 + 0x200));
                uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetBadgeID_2a0a5c0
                                  (param_2,0);
                _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetBadge_2b4ea70
                          (param_1,uVar3);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


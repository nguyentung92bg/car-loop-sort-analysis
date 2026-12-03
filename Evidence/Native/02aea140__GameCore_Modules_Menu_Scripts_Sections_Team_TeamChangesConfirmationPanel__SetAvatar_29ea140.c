/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$SetAvatar
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__SetAvatar (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, int32_t panelPurpose, ElephantSocial_Team_TeamMember_o* userInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$SetAvatar
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__SetAvatar
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, int32_t
   panelPurpose, ElephantSocial_Team_TeamMember_o* userInfo, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__SetAvatar_29ea140
               (long param_1,uint param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((bRam000000000646e04b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077208);
    bRam000000000646e04b = 1;
  }
  if ((*(long *)(param_1 + 0x70) == 0) ||
     (lVar2 = UnityEngine_GameObject__get_gameObject_5868fe0(*(long *)(param_1 + 0x70),0),
     lVar2 == 0)) goto LAB_02aea2a0;
  UnityEngine_GameObject__SetActive_5868b78(lVar2,0,0);
                    /* try { // try from 02aea198 to 02bea19f has its CatchHandler @ 02aea1d4 */
  if ((*(long *)(param_1 + 0x78) == 0) ||
     (lVar2 = UnityEngine_GameObject__get_gameObject_5868fe0(*(long *)(param_1 + 0x78),0),
     lVar2 == 0)) goto LAB_02aea2a0;
                    /* try { // try from 02aea1b0 to 02bea1bb has its CatchHandler @ 02aea1d0 */
  UnityEngine_GameObject__SetActive_5868b78(lVar2,0,0);
                    /* try { // try from 02aea1c0 to 02bea1c3 has its CatchHandler @ 02aea210 */
                    /* try { // try from 02aea1c4 to 02bea1c7 has its CatchHandler @ 02aea1f4 */
                    /* try { // try from 02aea1c8 to 02bea1cb has its CatchHandler @ 02aea20c */
  if ((*(long *)(param_1 + 0x68) == 0) ||
     (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x68),0), lVar2 == 0
     )) goto LAB_02aea2a0;
                    /* try { // try from 02aea1cc to 02bea1cf has its CatchHandler @ 02aea1e4 */
                    /* catch() { ... } // from try @ 02aea1b0 with catch @ 02aea1d0
                       try { // try from 02aea1d0 to 02bea227 has its CatchHandler @ 02ae9d94 */
                    /* catch() { ... } // from try @ 02aea198 with catch @ 02aea1d4 */
                    /* catch() { ... } // from try @ 02ae9f2c with catch @ 02aea1d8 */
  UnityEngine_GameObject__SetActive_5868b78(lVar2,param_2 != 3,0);
                    /* catch() { ... } // from try @ 02ae9f34 with catch @ 02aea1dc */
                    /* catch() { ... } // from try @ 02ae9f0c with catch @ 02aea1e0 */
  if (2 < param_2) goto LAB_02aea27c;
                    /* catch() { ... } // from try @ 02ae9f00 with catch @ 02aea1e4
                       catch() { ... } // from try @ 02aea1cc with catch @ 02aea1e4 */
  if (param_3 == 0) goto LAB_02aea2a0;
                    /* catch() { ... } // from try @ 02ae9eec with catch @ 02aea1e8 */
  lVar2 = *(long *)(param_1 + 0x68);
                    /* catch() { ... } // from try @ 02ae9e44 with catch @ 02aea1ec */
  uVar3 = *(undefined8 *)(param_3 + 0x30);
                    /* catch() { ... } // from try @ 02ae9e30 with catch @ 02aea1f0 */
                    /* catch() { ... } // from try @ 02aea1c4 with catch @ 02aea1f4 */
                    /* catch() { ... } // from try @ 02ae9f54 with catch @ 02aea1f8 */
  uVar1 = _Project_Scripts_Backend_Services_TeamServiceExtensions__GetPassType_2cd8ee8(param_3,0);
                    /* catch() { ... } // from try @ 02ae9ec8 with catch @ 02aea1fc */
  if (lVar2 == 0) goto LAB_02aea2a0;
                    /* catch() { ... } // from try @ 02aea018 with catch @ 02aea200 */
                    /* catch() { ... } // from try @ 02aea0ac with catch @ 02aea204 */
                    /* catch() { ... } // from try @ 02aea10c with catch @ 02aea208 */
                    /* catch() { ... } // from try @ 02ae9e80 with catch @ 02aea20c
                       catch() { ... } // from try @ 02aea1c8 with catch @ 02aea20c */
                    /* catch() { ... } // from try @ 02aea0c8 with catch @ 02aea210
                       catch() { ... } // from try @ 02aea1c0 with catch @ 02aea210 */
  _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff10c
            (lVar2,uVar3,uVar1,0,*(undefined8 *)PTR_DAT_06077208);
  if (param_2 < 2) {
                    /* try { // try from 02aea228 to 02bea23f has its CatchHandler @ 02aea2a8 */
    if ((*(long *)(param_1 + 0x70) == 0) ||
       (lVar2 = UnityEngine_GameObject__get_gameObject_5868fe0(*(long *)(param_1 + 0x70),0),
       lVar2 == 0)) goto LAB_02aea2a0;
                    /* try { // try from 02aea240 to 02bea297 has its CatchHandler @ 02ae9d94 */
    UnityEngine_GameObject__SetActive_5868b78(lVar2,1,0);
    if (param_2 - 1 < 2) goto LAB_02aea25c;
  }
  else if (param_2 == 2) {
LAB_02aea25c:
    if ((*(long *)(param_1 + 0x78) == 0) ||
       (lVar2 = UnityEngine_GameObject__get_gameObject_5868fe0(*(long *)(param_1 + 0x78),0),
       lVar2 == 0)) goto LAB_02aea2a0;
    UnityEngine_GameObject__SetActive_5868b78(lVar2,1,0);
  }
LAB_02aea27c:
  lVar2 = *(long *)(param_1 + 0x60);
  if (lVar2 != 0) {
                    /* try { // try from 02aea298 to 02bea2a7 has its CatchHandler @ 02aea2a8 */
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar2,param_2 != 3);
    return;
  }
LAB_02aea2a0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$SetDailyLimitText
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetDailyLimitText (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$SetDailyLimitText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetDailyLimitText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetDailyLimitText_2a0fd84
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((bRam000000000646e1aa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c0);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02b0fdbc to 02c0fe5b has its CatchHandler @ 02b10300 */
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06079a60);
    FUN_028c25b8(PTR_DAT_06079a68);
    bRam000000000646e1aa = 1;
  }
  lVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_LiveEvent_2a0e768
                    (param_1);
  puVar3 = PTR_DAT_06079a68;
  puVar2 = PTR_DAT_06079a60;
  puVar1 = PTR_DAT_060711c8;
  if (((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) &&
     (lVar4 = *(long *)(*(long *)(lVar4 + 0x20) + 0x78), lVar4 != 0)) {
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__CheckDailyTransferLimit_2b37d98
              (lVar4,0);
    uVar8 = *(undefined8 *)(param_1 + 0xa8);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)puVar2,*(undefined8 *)puVar3,0);
    lVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_LiveEvent_2a0e768
                      (param_1);
    puVar1 = PTR_DAT_0606e950;
                    /* try { // try from 02b0fe5c to 02c0fe63 has its CatchHandler @ 02b102e0 */
    if (((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) &&
       (lVar4 = *(long *)(*(long *)(lVar4 + 0x20) + 0x78), lVar4 != 0)) {
                    /* try { // try from 02b0fe68 to 02c0fe73 has its CatchHandler @ 02b102dc */
      uStack_34 = *(undefined4 *)(lVar4 + 0x28);
                    /* try { // try from 02b0fe78 to 02c0fe83 has its CatchHandler @ 02b102d8 */
      uVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_34);
                    /* try { // try from 02b0fe88 to 02c0feab has its CatchHandler @ 02b10300 */
      lVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_LiveEvent_2a0e768
                        (param_1);
      if (((lVar4 != 0) && (*(long *)(lVar4 + 0x20) != 0)) &&
         (lVar4 = *(long *)(*(long *)(lVar4 + 0x20) + 0x78), lVar4 != 0)) {
        uStack_38 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_DailySendLimit_2b37ecc
                              (lVar4,0);
                    /* try { // try from 02b0feac to 02c0feb3 has its CatchHandler @ 02b102ec */
                    /* try { // try from 02b0feb8 to 02c0fec3 has its CatchHandler @ 02b102e8 */
        uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_38);
                    /* try { // try from 02b0fec8 to 02c0fed3 has its CatchHandler @ 02b102e4 */
        uVar5 = System_String__Format_4d385c0(uVar5,uVar6,uVar7,0);
                    /* try { // try from 02b0fed8 to 02c0fefb has its CatchHandler @ 02b10300 */
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar8,uVar5,0,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b0fefc to 02c0ff03 has its CatchHandler @ 02b102f8 */
  FUN_028c284c();
}


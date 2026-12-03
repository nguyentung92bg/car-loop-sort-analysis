/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$SetTimerText
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetTimerText (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$SetTimerText
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetTimerText
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__SetTimerText_2a0f9d8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uStack_38;
  
                    /* catch() { ... } // from try @ 02b0f6b4 with catch @ 02b0f9d8 */
  puVar2 = PTR_DAT_060727c8;
                    /* catch() { ... } // from try @ 02b0f698 with catch @ 02b0f9dc */
                    /* catch() { ... } // from try @ 02b0f994 with catch @ 02b0f9e0 */
                    /* catch() { ... } // from try @ 02b0f458 with catch @ 02b0f9e4 */
                    /* catch() { ... } // from try @ 02b0f444 with catch @ 02b0f9e8
                       catch() { ... } // from try @ 02b0f9a4 with catch @ 02b0f9e8 */
                    /* catch() { ... } // from try @ 02b0f4c4 with catch @ 02b0f9ec */
                    /* catch() { ... } // from try @ 02b0f990 with catch @ 02b0f9f0 */
                    /* catch() { ... } // from try @ 02b0f414 with catch @ 02b0f9f4
                       catch() { ... } // from try @ 02b0f99c with catch @ 02b0f9f4 */
                    /* catch() { ... } // from try @ 02b0f3d0 with catch @ 02b0f9f8 */
                    /* catch() { ... } // from try @ 02b0f668 with catch @ 02b0f9fc */
  if ((bRam000000000646e1ac & 1) == 0) {
                    /* catch() { ... } // from try @ 02b0f654 with catch @ 02b0fa00
                       catch() { ... } // from try @ 02b0f998 with catch @ 02b0fa00 */
                    /* catch() { ... } // from try @ 02b0f6d4 with catch @ 02b0fa04 */
                    /* catch() { ... } // from try @ 02b0f584 with catch @ 02b0fa08
                       catch() { ... } // from try @ 02b0f794 with catch @ 02b0fa08 */
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02b0fa20 to 02c0fa37 has its CatchHandler @ 02b0fb24 */
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_0606f378);
                    /* try { // try from 02b0fa38 to 02c0fb13 has its CatchHandler @ 02b0f2d0 */
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646e1ac = 1;
  }
  uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_ExpireDateUtc_2a0e8a4
                    (param_1);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06073320),
     puVar1 = PTR_DAT_06072e90, puVar2 = PTR_DAT_06070ff8, lVar4 != 0)) {
    uVar5 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar4,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    puVar1 = PTR_DAT_0606f378;
    uStack_38 = System_DateTime__op_Subtraction_4e951cc(uVar3,uVar5,0);
                    /* try { // try from 02b0fb14 to 02c0fb23 has its CatchHandler @ 02b0fb24 */
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
                    /* catch() { ... } // from try @ 02b0fa20 with catch @ 02b0fb24
                       catch() { ... } // from try @ 02b0fb14 with catch @ 02b0fb24 */
    puVar2 = PTR_DAT_060711c8;
                    /* try { // try from 02b0fb28 to 02c0fb2b has its CatchHandler @ 02b0fb34 */
                    /* try { // try from 02b0fb2c to 02c0fb37 has its CatchHandler @ 02b0f2d0 */
                    /* catch() { ... } // from try @ 02b0fb28 with catch @ 02b0fb34 */
    uVar3 = System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_38,0);
                    /* try { // try from 02b0fb44 to 02c0fc63 has its CatchHandler @ 02b0fb44
                       catch() { ... } // from try @ 02b0fb44 with catch @ 02b0fb44
                       catch() { ... } // from try @ 02b101a4 with catch @ 02b0fb44
                       catch() { ... } // from try @ 02b10290 with catch @ 02b0fb44
                       catch() { ... } // from try @ 02b10330 with catch @ 02b0fb44
                       catch() { ... } // from try @ 02b10414 with catch @ 02b0fb44 */
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = System_Math__Max_4eb3b58(0,uVar3,0);
    uVar3 = *(undefined8 *)(param_1 + 0xb8);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetTimeBasedStr_2d0f944(uVar5,1,1,0);
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar3,uVar5,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


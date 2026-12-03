/* IL2CPP: _GameCore.Scripts.UI.WarningMessageText$$ShowMessage
void _GameCore_Scripts_UI_WarningMessageText__ShowMessage (_GameCore_Scripts_UI_WarningMessageText_o* __this, System_String_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.WarningMessageText$$ShowMessage
   void _GameCore_Scripts_UI_WarningMessageText__ShowMessage
   (_GameCore_Scripts_UI_WarningMessageText_o* __this, System_String_o* message, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_WarningMessageText__ShowMessage_2d1cbac(long param_1,undefined8 param_2)

{
  long lVar1;
  char *pcVar2;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
                    /* catch() { ... } // from try @ 02e1c950 with catch @ 02e1cbac */
                    /* catch() { ... } // from try @ 02e1c988 with catch @ 02e1cbb0 */
                    /* catch() { ... } // from try @ 02e1ca54 with catch @ 02e1cbb8 */
  if ((bRam000000000646fbc3 & 1) == 0) {
                    /* try { // try from 02e1cbd0 to 02f1cbe7 has its CatchHandler @ 02e1cca8 */
    FUN_028c25b8(PTR_DAT_06070a90);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06070060);
                    /* try { // try from 02e1cbf0 to 02f1cbf3 has its CatchHandler @ 02e1cca4 */
    FUN_028c25b8(PTR_DAT_06070068);
                    /* try { // try from 02e1cc00 to 02f1cc07 has its CatchHandler @ 02e1cc9c */
    bRam000000000646fbc3 = 1;
  }
  pcVar2 = (char *)(param_1 + 0x28);
                    /* try { // try from 02e1cc0c to 02f1cc43 has its CatchHandler @ 02e1ccc0 */
  if (*pcVar2 == '\0') {
    if ((*(long *)(param_1 + 0x20) == 0) ||
       (lVar1 = TMPro_TMP_Text__get_transform_577fddc(*(long *)(param_1 + 0x20),0), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02e1cc84 to 02f1cc93 has its CatchHandler @ 02e1cca8 */
      FUN_028c284c();
    }
    UnityEngine_Transform__get_position_5873c08(lVar1,0);
    uStack_30 = 0;
    uStack_28 = 0;
    System_Nullable_Vector3____ctor_37dc328(&uStack_30,*(undefined8 *)PTR_DAT_06070a98);
                    /* try { // try from 02e1cc44 to 02f1cc6f has its CatchHandler @ 02e1ccbc */
    *(undefined8 *)(param_1 + 0x30) = uStack_28;
    *(undefined8 *)pcVar2 = uStack_30;
  }
  System_Nullable_Vector3___get_Value_37dc344(pcVar2,*(undefined8 *)PTR_DAT_06070068);
                    /* try { // try from 02e1cc70 to 02f1cc83 has its CatchHandler @ 02e1c8e0 */
  _GameCore_Scripts_UI_WarningMessageText__ShowMessage_2d1cc88(param_1,param_2,0);
  return;
}


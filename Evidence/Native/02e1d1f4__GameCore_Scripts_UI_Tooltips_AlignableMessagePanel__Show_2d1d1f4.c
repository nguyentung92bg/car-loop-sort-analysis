/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$Show
void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Show (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, UnityEngine_RectTransform_o* targetTransform, System_String_o* message, int32_t position, System_Nullable_Vector3__o referencePosition, UnityEngine_Transform_o* parent, int32_t closeOption, System_Nullable_float__o displayTime, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$Show
   void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Show
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, UnityEngine_RectTransform_o*
   targetTransform, System_String_o* message, int32_t position, System_Nullable_Vector3__o
   referencePosition, UnityEngine_Transform_o* parent, int32_t closeOption, System_Nullable_float__o
   displayTime, const MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Show_2d1d1f4
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,uint param_8,char param_9)

{
  undefined *puVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  cVar2 = param_9;
                    /* try { // try from 02e1d1f4 to 02f1d20b has its CatchHandler @ 02e1d2ac */
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02e1d214 to 02f1d217 has its CatchHandler @ 02e1d2a8 */
                    /* try { // try from 02e1d224 to 02f1d22b has its CatchHandler @ 02e1d2a0 */
                    /* try { // try from 02e1d230 to 02f1d273 has its CatchHandler @ 02e1d2c0 */
  if ((bRam000000000646fbc5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072360);
    FUN_028c25b8(PTR_DAT_06072368);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fbc5 = 1;
  }
                    /* try { // try from 02e1d274 to 02f1d287 has its CatchHandler @ 02e1cf04 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02e1d288 to 02f1d297 has its CatchHandler @ 02e1d2ac */
  uVar3 = UnityEngine_Object__op_Implicit_586c418(param_7,0);
  if ((uVar3 & 1) != 0) {
    lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
                    /* try { // try from 02e1d29c to 02f1d29f has its CatchHandler @ 02e1d2a4 */
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 02e1d224 with catch @ 02e1d2a0 */
                    /* catch() { ... } // from try @ 02e1d29c with catch @ 02e1d2a4 */
                    /* catch() { ... } // from try @ 02e1d214 with catch @ 02e1d2a8 */
    UnityEngine_Transform__SetParent_58745ac(lVar4,param_7,0);
  }
                    /* catch() { ... } // from try @ 02e1d1f4 with catch @ 02e1d2ac
                       catch() { ... } // from try @ 02e1d288 with catch @ 02e1d2ac */
                    /* try { // try from 02e1d2b4 to 02f1d2b7 has its CatchHandler @ 02e1d3c0 */
                    /* try { // try from 02e1d2b8 to 02f1d2db has its CatchHandler @ 02e1cf04 */
                    /* catch() { ... } // from try @ 02e1d230 with catch @ 02e1d2c0 */
  _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignPanel_2d1d3b4
            (param_1,param_2,param_4,param_5,param_6,param_8);
                    /* try { // try from 02e1d2dc to 02f1d2f3 has its CatchHandler @ 02e1d3b0 */
  (**(code **)(*param_1 + 0x248))(param_1,param_3,*(undefined8 *)(*param_1 + 0x250));
  if (((param_8 & 1) != 0) && (cVar2 != '\0')) {
                    /* try { // try from 02e1d2f4 to 02f1d39f has its CatchHandler @ 02e1cf04 */
    System_Nullable_float___get_Value_37d9960(&param_9,*(undefined8 *)PTR_DAT_06072368);
    _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__SetDelayedResetCallback_2d1d4d0(param_1);
  }
  return;
}


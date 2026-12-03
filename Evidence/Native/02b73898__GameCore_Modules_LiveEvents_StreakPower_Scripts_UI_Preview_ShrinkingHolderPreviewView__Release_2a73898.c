/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewView$$Release
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__Release (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.Preview.ShrinkingHolderPreviewView$$Release
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__Release
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__Release_2a73898
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e4c6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607b7b0);
    bRam000000000646e4c6 = 1;
  }
  auStack_28[0] = 0;
  plVar4 = (long *)(param_1 + 0x30);
  lVar6 = *plVar4;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(lVar6,0,0);
  if ((uVar2 & 1) != 0) {
    if (*plVar4 == 0) goto LAB_02b739f4;
    _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreview__Stop_2a6b988
              ();
    if (*plVar4 == 0) goto LAB_02b739f4;
    uVar3 = UnityEngine_Component__get_gameObject_58657f8(*plVar4,0);
                    /* try { // try from 02b73934 to 02c73937 has its CatchHandler @ 02b739dc */
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02b73938 to 02c7393b has its CatchHandler @ 02b739c8 */
                    /* try { // try from 02b7393c to 02c7393f has its CatchHandler @ 02b739c4 */
      FUN_028c272c(*(long *)puVar1);
    }
                    /* try { // try from 02b73940 to 02c73943 has its CatchHandler @ 02b739e8 */
                    /* try { // try from 02b73944 to 02c73947 has its CatchHandler @ 02b739e4 */
                    /* try { // try from 02b73948 to 02c7394b has its CatchHandler @ 02b739e0 */
    UnityEngine_Object__Destroy_586cfe0(uVar3,0);
                    /* try { // try from 02b7394c to 02c7394f has its CatchHandler @ 02b739b8 */
                    /* try { // try from 02b73950 to 02c73953 has its CatchHandler @ 02b739b4 */
                    /* try { // try from 02b73954 to 02c73957 has its CatchHandler @ 02b739e8 */
    *plVar4 = 0;
                    /* try { // try from 02b73958 to 02c7395b has its CatchHandler @ 02b739d8 */
    thunk_FUN_028d9024(plVar4,0);
                    /* try { // try from 02b7395c to 02c7395f has its CatchHandler @ 02b739ac */
                    /* try { // try from 02b73960 to 02c73963 has its CatchHandler @ 02b739a4 */
                    /* try { // try from 02b73964 to 02c73967 has its CatchHandler @ 02b739a0 */
                    /* try { // try from 02b73968 to 02c7396b has its CatchHandler @ 02b739e4 */
                    /* try { // try from 02b7396c to 02c7396f has its CatchHandler @ 02b739d8 */
    if (*(int *)(*(long *)PTR_DAT_0607b7b0 + 0xe0) == 0) {
                    /* try { // try from 02b73970 to 02c73973 has its CatchHandler @ 02b739e0 */
      FUN_028c272c();
    }
                    /* try { // try from 02b73974 to 02c73977 has its CatchHandler @ 02b7399c */
    auStack_28[0] =
         _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_Preview_ShrinkingHolderPreviewView__UnloadPreviewAssets_2a73d04
                   ();
                    /* try { // try from 02b73978 to 02c7397b has its CatchHandler @ 02b73990 */
                    /* try { // try from 02b7397c to 02c7397f has its CatchHandler @ 02b733fc */
                    /* try { // try from 02b73980 to 02c73983 has its CatchHandler @ 02b7398c */
                    /* try { // try from 02b73984 to 02c73a0f has its CatchHandler @ 02b733fc */
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
  }
                    /* catch() { ... } // from try @ 02b73980 with catch @ 02b7398c */
  puVar5 = (undefined8 *)(param_1 + 0x38);
  uVar3 = *puVar5;
                    /* catch() { ... } // from try @ 02b73978 with catch @ 02b73990 */
                    /* catch() { ... } // from try @ 02b736c4 with catch @ 02b73994 */
                    /* catch() { ... } // from try @ 02b736dc with catch @ 02b73998 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02b73974 with catch @ 02b7399c */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02b73964 with catch @ 02b739a0 */
                    /* catch() { ... } // from try @ 02b73960 with catch @ 02b739a4 */
                    /* catch() { ... } // from try @ 02b737bc with catch @ 02b739a8 */
                    /* catch() { ... } // from try @ 02b7395c with catch @ 02b739ac */
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar3,0,0);
                    /* catch() { ... } // from try @ 02b73750 with catch @ 02b739b0 */
  if ((uVar2 & 1) != 0) {
                    /* catch() { ... } // from try @ 02b73950 with catch @ 02b739b4 */
                    /* catch() { ... } // from try @ 02b7394c with catch @ 02b739b8 */
    if (*(long *)(param_1 + 0x20) == 0) {
LAB_02b739f4:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b735fc with catch @ 02b739f4 */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 02b736b4 with catch @ 02b739bc */
                    /* catch() { ... } // from try @ 02b736a4 with catch @ 02b739c0 */
                    /* catch() { ... } // from try @ 02b7393c with catch @ 02b739c4 */
    UnityEngine_UI_RawImage__set_texture_5ac60bc(*(long *)(param_1 + 0x20),0,0);
                    /* catch() { ... } // from try @ 02b73938 with catch @ 02b739c8 */
                    /* catch() { ... } // from try @ 02b73830 with catch @ 02b739cc */
                    /* catch() { ... } // from try @ 02b73634 with catch @ 02b739d0 */
    UnityEngine_RenderTexture__ReleaseTemporary_5852ea4(*puVar5,0);
                    /* catch() { ... } // from try @ 02b73694 with catch @ 02b739d4 */
                    /* catch() { ... } // from try @ 02b73958 with catch @ 02b739d8
                       catch() { ... } // from try @ 02b7396c with catch @ 02b739d8 */
                    /* catch() { ... } // from try @ 02b73934 with catch @ 02b739dc */
    *puVar5 = 0;
                    /* catch() { ... } // from try @ 02b73948 with catch @ 02b739e0
                       catch() { ... } // from try @ 02b73970 with catch @ 02b739e0 */
    thunk_FUN_028d9024(puVar5,0);
  }
                    /* catch() { ... } // from try @ 02b73944 with catch @ 02b739e4
                       catch() { ... } // from try @ 02b73968 with catch @ 02b739e4 */
                    /* catch() { ... } // from try @ 02b73940 with catch @ 02b739e8
                       catch() { ... } // from try @ 02b73954 with catch @ 02b739e8 */
                    /* catch() { ... } // from try @ 02b73664 with catch @ 02b739ec */
                    /* catch() { ... } // from try @ 02b73638 with catch @ 02b739f0 */
  return;
}


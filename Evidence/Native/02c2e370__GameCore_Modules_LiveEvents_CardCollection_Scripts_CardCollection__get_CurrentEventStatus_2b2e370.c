/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_CurrentEventStatus
int32_t _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_CurrentEventStatus (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_CurrentEventStatus
   int32_t
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_CurrentEventStatus
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

ulong _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_CurrentEventStatus_2b2e370
                (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uStack_28;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646eafe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c0);
    FUN_028c25b8(PTR_DAT_0607e700);
    FUN_028c25b8(PTR_DAT_0607e708);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646eafe = 1;
  }
                    /* try { // try from 02c2e3d0 to 02d2e3d3 has its CatchHandler @ 02c2e40c */
  lVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings_2b2fb80
                    (param_1);
                    /* try { // try from 02c2e3d4 to 02d2e3d7 has its CatchHandler @ 02c2e408 */
                    /* try { // try from 02c2e3d8 to 02d2e3db has its CatchHandler @ 02c2e3fc */
  uVar4 = *(undefined8 *)(param_1 + 0x70);
                    /* try { // try from 02c2e3dc to 02d2e3e7 has its CatchHandler @ 02c2dec4 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02c2e3e8 to 02d2e3eb has its CatchHandler @ 02c2e3f4 */
                    /* try { // try from 02c2e3ec to 02d2e3ef has its CatchHandler @ 02c2e3f0 */
    FUN_028c272c(*(long *)puVar1);
  }
                    /* catch() { ... } // from try @ 02c2e3ec with catch @ 02c2e3f0
                       try { // try from 02c2e3f0 to 02d2e42b has its CatchHandler @ 02c2dec4 */
                    /* catch() { ... } // from try @ 02c2e3e8 with catch @ 02c2e3f4 */
                    /* catch() { ... } // from try @ 02c2dfec with catch @ 02c2e3f8 */
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
                    /* catch() { ... } // from try @ 02c2e3d8 with catch @ 02c2e3fc */
                    /* catch() { ... } // from try @ 02c2e01c with catch @ 02c2e400 */
                    /* catch() { ... } // from try @ 02c2e014 with catch @ 02c2e404 */
                    /* catch() { ... } // from try @ 02c2e3d4 with catch @ 02c2e408 */
                    /* catch() { ... } // from try @ 02c2e3d0 with catch @ 02c2e40c */
                    /* catch() { ... } // from try @ 02c2dff0 with catch @ 02c2e410 */
  if ((((uVar3 & 1) == 0) && (*(long *)(param_1 + 0x20) != 0)) &&
     (uStack_28 = *(ulong *)(*(long *)(param_1 + 0x20) + 0x84), (uStack_28 & 0xff) != 0)) {
                    /* catch() { ... } // from try @ 02c2dfd0 with catch @ 02c2e414 */
    uVar3 = System_Nullable_Int32Enum___get_Value_37d5a70
                      (&uStack_28,*(undefined8 *)PTR_DAT_0607e708);
                    /* try { // try from 02c2e42c to 02d2e42f has its CatchHandler @ 02c2e450 */
  }
  else {
                    /* try { // try from 02c2e430 to 02d2e457 has its CatchHandler @ 02c2dec4 */
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = (ulong)*(uint *)(lVar2 + 0x18);
  }
  return uVar3;
}


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$get_HasPendingRescueRewards
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_HasPendingRescueRewards (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$get_HasPendingRescueRewards
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_HasPendingRescueRewards
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_HasPendingRescueRewards_29d3efc
               (long param_1)

{
  bool bVar1;
  long lVar2;
  ulong uStack_18;
  
                    /* catch() { ... } // from try @ 02ad3ee4 with catch @ 02ad3f10 */
  if ((bRam000000000646df8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778c0);
                    /* try { // try from 02ad3f20 to 02bd3f33 has its CatchHandler @ 02ad3f9c */
    FUN_028c25b8(PTR_DAT_06073898);
                    /* catch() { ... } // from try @ 02ad393c with catch @ 02ad3f34
                       try { // try from 02ad3f34 to 02bd3f4f has its CatchHandler @ 02ad3800 */
    FUN_028c25b8(PTR_DAT_0606d978);
                    /* catch() { ... } // from try @ 02ad392c with catch @ 02ad3f38 */
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646df8c = 1;
  }
                    /* try { // try from 02ad3f50 to 02bd3f53 has its CatchHandler @ 02ad3f78 */
  if (*(long *)(param_1 + 0xe0) == 0) {
    bVar1 = false;
  }
  else {
                    /* try { // try from 02ad3f54 to 02bd3f87 has its CatchHandler @ 02ad3800 */
    lVar2 = *(long *)(*(long *)(param_1 + 0xe0) + 0x18);
    uStack_18 = 0;
    if (lVar2 != 0) {
      uStack_18 = 0;
      System_Nullable_int____ctor_37d569c
                (&uStack_18,*(undefined4 *)(lVar2 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
                    /* catch() { ... } // from try @ 02ad3f50 with catch @ 02ad3f78 */
    }
                    /* try { // try from 02ad3f88 to 02bd3f9b has its CatchHandler @ 02ad3f9c */
    bVar1 = (uStack_18 & 0xff) != 0 && 0 < (int)(uStack_18 >> 0x20);
  }
                    /* catch() { ... } // from try @ 02ad3e88 with catch @ 02ad3f9c
                       catch() { ... } // from try @ 02ad3eb8 with catch @ 02ad3f9c
                       catch() { ... } // from try @ 02ad3f20 with catch @ 02ad3f9c
                       catch() { ... } // from try @ 02ad3f88 with catch @ 02ad3f9c */
  return bVar1;
}


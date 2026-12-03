/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$get_IsInLevelStoreOpen
bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsInLevelStoreOpen (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$get_IsInLevelStoreOpen
   bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsInLevelStoreOpen
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_IsInLevelStoreOpen_29d3e60
               (long param_1)

{
  long lVar1;
  ulong uVar2;
  long lStack_18;
  
                    /* try { // try from 02ad3e74 to 02bd3e7b has its CatchHandler @ 02ad3ec4 */
  if ((bRam000000000646df8b & 1) == 0) {
                    /* try { // try from 02ad3e7c to 02bd3e87 has its CatchHandler @ 02ad3800 */
    FUN_028c25b8(PTR_DAT_06078368);
                    /* try { // try from 02ad3e88 to 02bd3eab has its CatchHandler @ 02ad3f9c */
    FUN_028c25b8(PTR_DAT_06070fe8);
                    /* catch() { ... } // from try @ 02ad3ca8 with catch @ 02ad3e90 */
                    /* catch() { ... } // from try @ 02ad3d34 with catch @ 02ad3e94 */
    bRam000000000646df8b = 1;
  }
  lStack_18 = 0;
  if (*(char *)(param_1 + 0xd8) != '\0') {
                    /* try { // try from 02ad3ee8 to 02bd3f1f has its CatchHandler @ 02ad3800 */
    return false;
  }
                    /* try { // try from 02ad3eac to 02bd3eb7 has its CatchHandler @ 02ad3800 */
  lVar1 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06070fe8);
  if (lVar1 != 0) {
                    /* try { // try from 02ad3eb8 to 02bd3ebf has its CatchHandler @ 02ad3f9c */
                    /* catch() { ... } // from try @ 02ad3e14 with catch @ 02ad3ec0
                       try { // try from 02ad3ec0 to 02bd3ee3 has its CatchHandler @ 02ad3800 */
                    /* catch() { ... } // from try @ 02ad3e74 with catch @ 02ad3ec4 */
                    /* catch() { ... } // from try @ 02ad3dc0 with catch @ 02ad3ec8 */
    uVar2 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__TryGetCreatedPanel_object__31fbfc0
                      (lVar1,&lStack_18,*(undefined8 *)PTR_DAT_06078368);
                    /* catch() { ... } // from try @ 02ad3db0 with catch @ 02ad3ecc */
    if ((uVar2 & 1) == 0) {
      return false;
    }
    if (lStack_18 != 0) {
      return *(char *)(lStack_18 + 0x48) != '\0';
                    /* try { // try from 02ad3ee4 to 02bd3ee7 has its CatchHandler @ 02ad3f10 */
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


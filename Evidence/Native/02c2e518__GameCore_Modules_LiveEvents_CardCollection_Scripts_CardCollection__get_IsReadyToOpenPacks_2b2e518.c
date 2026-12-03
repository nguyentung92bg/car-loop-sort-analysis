/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsReadyToOpenPacks
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToOpenPacks (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_IsReadyToOpenPacks
   bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToOpenPacks
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToOpenPacks_2b2e518
               (long *param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
                    /* try { // try from 02c2e520 to 02d2e523 has its CatchHandler @ 02c2e538 */
  if ((bRam000000000646eaf2 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c2e520 with catch @ 02c2e538 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646eaf2 = 1;
  }
  uVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if ((uVar1 & 0xfffffffe) == 2) {
    lVar4 = param_1[8];
                    /* try { // try from 02c2e570 to 02d2e597 has its CatchHandler @ 02c2e5ac */
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar4,0,0);
    if ((uVar3 & 1) != 0) {
      iVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_CurrentEventStatus_2b2e370
                        (param_1);
                    /* try { // try from 02c2e598 to 02d2e5a3 has its CatchHandler @ 02c2dec4 */
      return iVar2 != 2;
    }
  }
                    /* try { // try from 02c2e5a4 to 02d2e5ab has its CatchHandler @ 02c2e5ac */
                    /* catch() { ... } // from try @ 02c2e458 with catch @ 02c2e5ac
                       catch() { ... } // from try @ 02c2e4d4 with catch @ 02c2e5ac
                       catch() { ... } // from try @ 02c2e570 with catch @ 02c2e5ac
                       catch() { ... } // from try @ 02c2e5a4 with catch @ 02c2e5ac */
  return false;
}


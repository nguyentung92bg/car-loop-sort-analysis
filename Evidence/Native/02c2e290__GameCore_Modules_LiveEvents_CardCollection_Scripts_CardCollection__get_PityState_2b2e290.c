/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_PityState
System_Collections_Generic_Dictionary_PackType__int__o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_PityState (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_PityState
   System_Collections_Generic_Dictionary_PackType__int__o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_PityState
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_PityState_2b2e290
          (long param_1)

{
  if ((bRam000000000646eaee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c0);
                    /* try { // try from 02c2e2b8 to 02d2e2df has its CatchHandler @ 02c2e46c */
    bRam000000000646eaee = 1;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    return *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x58);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


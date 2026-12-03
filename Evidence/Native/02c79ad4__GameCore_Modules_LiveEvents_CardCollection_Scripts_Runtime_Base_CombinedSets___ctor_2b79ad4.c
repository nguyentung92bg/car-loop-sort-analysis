/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.CombinedSets$$.ctor
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_CombinedSets___ctor (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_CombinedSets_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.CombinedSets$$.ctor
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_CombinedSets___ctor
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_CombinedSets_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_CombinedSets___ctor_2b79ad4
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_0607e738;
  puVar1 = PTR_DAT_0607e728;
  if ((bRam000000000646ed74 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e728);
    FUN_028c25b8(PTR_DAT_0607e738);
    bRam000000000646ed74 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar3);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}


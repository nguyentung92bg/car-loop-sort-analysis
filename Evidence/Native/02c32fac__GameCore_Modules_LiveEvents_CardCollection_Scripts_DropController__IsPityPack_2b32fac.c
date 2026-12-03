/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$IsPityPack
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__IsPityPack (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, int32_t packType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.DropController$$IsPityPack
   bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__IsPityPack
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController_o* __this, int32_t packType,
   const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__IsPityPack_2b32fac
               (long param_1,undefined4 param_2)

{
  uint uVar1;
  ulong uVar2;
  long lStack_28;
  
  if ((bRam000000000646eb49 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e968);
    bRam000000000646eb49 = 1;
  }
  lStack_28 = 0;
  if (*(long *)(param_1 + 0x18) != 0) {
    uVar2 = System_Collections_Generic_Dictionary_Int32Enum__object___TryGetValue_46f94d4
                      (*(long *)(param_1 + 0x18),param_2,&lStack_28,*(undefined8 *)PTR_DAT_0607e968)
    ;
    if ((uVar2 & 1) == 0) {
      uVar1 = 0;
    }
    else {
      if ((lStack_28 == 0) || (*(long *)(lStack_28 + 0x20) == 0)) goto LAB_02c3303c;
      uVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Settings_PityInfo__get_HasPityChance_2b796bc
                        (*(long *)(lStack_28 + 0x20),0);
    }
    return uVar1 & 1;
  }
LAB_02c3303c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


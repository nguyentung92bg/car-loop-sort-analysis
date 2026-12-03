/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Card$$get_IsUnnotified
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_IsUnnotified (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Card$$get_IsUnnotified
   bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_IsUnnotified
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* __this, const
   MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_IsUnnotified_2b7985c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uStack_14;
  
  if ((bRam000000000646ed72 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074230);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074250);
    bRam000000000646ed72 = 1;
  }
  puVar2 = PTR_DAT_06074230;
  puVar1 = PTR_DAT_060711c8;
  if (*(int *)(param_1 + 0x20) < 1) {
    uVar3 = 0;
  }
  else {
    uStack_14 = *(undefined4 *)(param_1 + 0x24);
    uVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06074250,&uStack_14);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar4,4,*(undefined8 *)puVar2);
    uVar3 = uVar3 ^ 1;
  }
  return uVar3 & 1;
}


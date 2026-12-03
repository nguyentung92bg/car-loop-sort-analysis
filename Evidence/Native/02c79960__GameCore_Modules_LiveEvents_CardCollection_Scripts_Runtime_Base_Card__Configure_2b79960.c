/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Card$$Configure
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__Configure (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* __this, int32_t setNo, int32_t cardNo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.Runtime.Base.Card$$Configure
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__Configure
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card_o* __this, int32_t setNo,
   int32_t cardNo, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__Configure_2b79960
               (long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x2c) = param_3;
  if ((bRam000000000646ed73 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074230);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06074250);
    bRam000000000646ed73 = 1;
  }
  puVar3 = PTR_DAT_06074250;
  puVar2 = PTR_DAT_06074230;
  puVar1 = PTR_DAT_060711c8;
  if (0 < *(int *)(param_1 + 0x20)) {
    uStack_34 = *(undefined4 *)(param_1 + 0x24);
    uVar4 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06074250,&uStack_34);
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar4,8,*(undefined8 *)puVar2);
    if ((uVar5 & 1) == 0) {
      *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 8;
    }
  }
  uStack_38 = *(undefined4 *)(param_1 + 0x24);
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_38);
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c(lVar6);
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar4,1,*(undefined8 *)puVar2);
  if (((uVar5 & 1) != 0) && (*(int *)(param_1 + 0x20) == 0)) {
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  return;
}


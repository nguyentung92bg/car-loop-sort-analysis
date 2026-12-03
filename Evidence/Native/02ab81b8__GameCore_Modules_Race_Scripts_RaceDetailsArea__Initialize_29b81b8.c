/* IL2CPP: _GameCore.Modules.Race.Scripts.RaceDetailsArea$$Initialize
void _GameCore_Modules_Race_Scripts_RaceDetailsArea__Initialize (_GameCore_Modules_Race_Scripts_RaceDetailsArea_o* __this, bool isActive, int32_t rank, int32_t score, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* currencyPack, bool isRewardCollected, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Race.Scripts.RaceDetailsArea$$Initialize
   void _GameCore_Modules_Race_Scripts_RaceDetailsArea__Initialize
   (_GameCore_Modules_Race_Scripts_RaceDetailsArea_o* __this, bool isActive, int32_t rank, int32_t
   score, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* currencyPack, bool
   isRewardCollected, const MethodInfo* method); */

void _GameCore_Modules_Race_Scripts_RaceDetailsArea__Initialize_29b81b8
               (long param_1,uint param_2,undefined4 param_3,undefined4 param_4,long param_5,
               uint param_6)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_38 = param_4;
  uStack_34 = param_3;
  if ((bRam000000000646de95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06077690);
    FUN_028c25b8(PTR_DAT_06077698);
    FUN_028c25b8(PTR_DAT_060776a0);
    bRam000000000646de95 = 1;
  }
  lVar2 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar2 != 0) {
    UnityEngine_GameObject__SetActive_5868b78(lVar2,param_2 & 1,0);
    puVar1 = PTR_DAT_060711c8;
    if ((param_2 & 1) == 0) {
      return;
    }
    uVar5 = *(undefined8 *)(param_1 + 0x28);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar2 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                      (*(undefined8 *)PTR_DAT_06077698,0,0);
    uVar3 = System_Int32__ToString_4eb01e8(&uStack_34,0);
    if (lVar2 != 0) {
      uVar3 = System_String__Replace_4d39a40(lVar2,*(undefined8 *)PTR_DAT_060776a0,uVar3,0);
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar5,uVar3,0,0);
      uVar3 = *(undefined8 *)(param_1 + 0x20);
      uVar5 = System_Int32__ToString_4eb01e8(&uStack_38,0);
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar3,uVar5,0,0);
      uVar5 = *(undefined8 *)(param_1 + 0x30);
      if (param_5 == 0) {
        uVar3 = *(undefined8 *)PTR_DAT_06077690;
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar5,uVar3,0,0);
      }
      else {
        uVar3 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar5,uVar3,0,0);
        plVar4 = *(long **)(param_1 + 0x38);
        if (plVar4 == (long *)0x0) goto LAB_02ab83d0;
        (**(code **)(*plVar4 + 0x1f8))
                  (_UNK_012b5f30,plVar4,param_5,0,0,0,0,0,*(undefined8 *)(*plVar4 + 0x200));
      }
      plVar4 = *(long **)(param_1 + 0x38);
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x268))(plVar4,param_6 & 1,0,*(undefined8 *)(*plVar4 + 0x270));
        return;
      }
    }
  }
LAB_02ab83d0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


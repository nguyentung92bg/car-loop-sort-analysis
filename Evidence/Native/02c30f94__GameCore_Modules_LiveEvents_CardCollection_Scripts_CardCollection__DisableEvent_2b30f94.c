/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$DisableEvent
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__DisableEvent (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$DisableEvent
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__DisableEvent
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__DisableEvent_2b30f94
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar2 = PTR_DAT_0607e898;
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646eb08 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e898);
    FUN_028c25b8(PTR_DAT_060799b8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646eb08 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___DisableEvent_45c3a2c
            (param_1,*(undefined8 *)puVar2);
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_060799b8;
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x70);
  if (lVar3 != 0) {
    (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),10,0,*(undefined8 *)(lVar3 + 0x28));
  }
  lVar3 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar4 = (undefined8 *)(lVar3 + (long)(*piVar6 + 8) * 0x10 + 0x138);
        goto LAB_02c31088;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,8);
LAB_02c31088:
                    /* WARNING: Could not recover jumptable at 0x02c3109c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(param_1,puVar4[1]);
  return;
}


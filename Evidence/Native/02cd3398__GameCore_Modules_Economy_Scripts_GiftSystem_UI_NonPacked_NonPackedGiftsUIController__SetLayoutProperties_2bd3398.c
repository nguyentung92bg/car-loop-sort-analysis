/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$SetLayoutProperties
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__SetLayoutProperties (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this, int32_t itemCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.NonPacked.NonPackedGiftsUIController$$SetLayoutProperties
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__SetLayoutProperties
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController_o* __this,
   int32_t itemCount, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_NonPacked_NonPackedGiftsUIController__SetLayoutProperties_2bd3398
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  float *pfVar4;
  long lVar5;
  long lVar6;
  
  lVar2 = *(long *)(param_1 + 0x78);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup__CalculateCellSize_28ff0b4
            (lVar2,param_2,&stack0xffffffffffffffe8);
  puVar1 = PTR_DAT_060ee590;
  if ((bRam000000000648417e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060ee590,0);
    bRam000000000648417e = 1;
  }
  lVar5 = *(long *)puVar1;
  lVar6 = *(long *)(lVar5 + 0x38);
  if (lVar6 == 0) {
    FUN_028afdac(lVar5);
    lVar6 = *(long *)(lVar5 + 0x38);
  }
  plVar3 = (long *)thunk_FUN_02879f80(*(undefined8 *)(lVar6 + 8),&stack0xffffffffffffffd8);
  if (cRam000000000647138b == '\0') {
    FUN_028c25b8(PTR_DAT_0606f2f8);
    cRam000000000647138b = '\x01';
  }
  if ((((plVar3 == (long *)0x0) || (*plVar3 != *(long *)PTR_DAT_0606f2f8)) ||
      (pfVar4 = (float *)thunk_FUN_0287a4a4(plVar3), *(float *)(lVar2 + 0x68) != *pfVar4)) ||
     (*(float *)(lVar2 + 0x6c) != pfVar4[1])) {
    *(float *)(lVar2 + 0x68) = 0.0;
    *(undefined4 *)(lVar2 + 0x6c) = 0;
    UnityEngine_UI_LayoutGroup__SetDirty_5ac05d8(lVar2,0);
  }
  return;
}


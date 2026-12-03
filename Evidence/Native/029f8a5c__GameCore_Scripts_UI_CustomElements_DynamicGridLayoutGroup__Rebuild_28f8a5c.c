/* IL2CPP: _GameCore.Scripts.UI.CustomElements.DynamicGridLayoutGroup$$Rebuild
void _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup__Rebuild (_GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup_o* __this, int32_t elementsCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.DynamicGridLayoutGroup$$Rebuild
   void _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup__Rebuild
   (_GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup_o* __this, int32_t elementsCount,
   const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup__Rebuild_28f8a5c
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long *plVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  
  _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup__CalculateCellSize_28ff0b4
            (param_1,param_2,&stack0xffffffffffffffe8);
  puVar1 = PTR_DAT_060ee590;
  if ((bRam000000000648417e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060ee590,0);
    bRam000000000648417e = 1;
  }
  lVar4 = *(long *)puVar1;
  lVar5 = *(long *)(lVar4 + 0x38);
  if (lVar5 == 0) {
    FUN_028afdac(lVar4);
    lVar5 = *(long *)(lVar4 + 0x38);
  }
  plVar2 = (long *)thunk_FUN_02879f80(*(undefined8 *)(lVar5 + 8),&stack0xffffffffffffffd8);
  if (cRam000000000647138b == '\0') {
    FUN_028c25b8(PTR_DAT_0606f2f8);
    cRam000000000647138b = '\x01';
  }
  if ((((plVar2 == (long *)0x0) || (*plVar2 != *(long *)PTR_DAT_0606f2f8)) ||
      (pfVar3 = (float *)thunk_FUN_0287a4a4(plVar2), *(float *)(param_1 + 0x68) != *pfVar3)) ||
     (*(float *)(param_1 + 0x6c) != pfVar3[1])) {
    *(float *)(param_1 + 0x68) = 0.0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    UnityEngine_UI_LayoutGroup__SetDirty_5ac05d8(param_1,0);
  }
  return;
}


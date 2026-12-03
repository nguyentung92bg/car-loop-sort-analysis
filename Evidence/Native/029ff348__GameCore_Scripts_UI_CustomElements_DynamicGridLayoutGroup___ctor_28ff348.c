/* IL2CPP: _GameCore.Scripts.UI.CustomElements.DynamicGridLayoutGroup$$.ctor
void _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup___ctor (_GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.DynamicGridLayoutGroup$$.ctor
   void _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup___ctor
   (_GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_UI_CustomElements_DynamicGridLayoutGroup___ctor_28ff348(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  uVar7 = 0;
  *(undefined8 *)(param_1 + 0x68) = 0x42c8000042c80000;
  if (cRam000000000646d32b == '\0') {
    FUN_028c25b8(PTR_DAT_0606f2f8,0);
    cRam000000000646d32b = '\x01';
    uVar7 = extraout_x1;
  }
  uVar10 = **(undefined8 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
  *(undefined4 *)(param_1 + 0x7c) = 2;
  *(undefined8 *)(param_1 + 0x70) = uVar10;
  puVar4 = PTR_DAT_0608bcb0;
  if ((bRam000000000648419c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0609d8b8,uVar7);
    FUN_028c25b8(PTR_DAT_0609d8b0);
    FUN_028c25b8(PTR_DAT_0608bcb0);
    bRam000000000648419c = 1;
  }
  puVar6 = PTR_DAT_0609d8b8;
  puVar5 = PTR_DAT_0609d8b0;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  UnityEngine_RectOffset___ctor_583bcac(uVar7,0);
  puVar9 = (undefined8 *)(param_1 + 0x20);
  *puVar9 = uVar7;
  thunk_FUN_028d9024(puVar9,uVar7);
  if (cRam000000000646d32b == '\0') {
    FUN_028c25b8(PTR_DAT_0606f2f8);
    cRam000000000646d32b = '\x01';
  }
  lVar8 = *(long *)PTR_DAT_0606f2f8;
  *(undefined8 *)(param_1 + 0x3c) = **(undefined8 **)(lVar8 + 0xb8);
  *(undefined8 *)(param_1 + 0x44) = **(undefined8 **)(lVar8 + 0xb8);
  *(undefined8 *)(param_1 + 0x4c) = **(undefined8 **)(lVar8 + 0xb8);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar7,*(undefined8 *)puVar6);
  *(undefined8 *)(param_1 + 0x58) = uVar7;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58),uVar7);
  UnityEngine_EventSystems_UIBehaviour___ctor_5adb704(param_1,0);
  if (*(long *)(param_1 + 0x20) != 0) {
    return;
  }
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  UnityEngine_RectOffset___ctor_583bcac(uVar7,0);
  *puVar9 = uVar7;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar9 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar9 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


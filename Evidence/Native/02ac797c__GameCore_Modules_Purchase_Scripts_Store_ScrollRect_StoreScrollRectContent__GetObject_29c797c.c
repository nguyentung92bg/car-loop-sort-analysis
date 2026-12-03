/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.StoreScrollRectContent$$GetObject
_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_Interfaces_IStoreScrollRectElement_o* _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent__GetObject (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent_o* __this, int32_t dataIndex, _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Interfaces_IStoreScrollRectElementData_o* data, int32_t direction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.StoreScrollRectContent$$GetObject
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_Interfaces_IStoreScrollRectElement_o*
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent__GetObject
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent_o* __this, int32_t
   dataIndex,
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_Interfaces_IStoreScrollRectElementData_o*
   data, int32_t direction, const MethodInfo* method); */

long * _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent__GetObject_29c797c
                 (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  
  puVar1 = PTR_DAT_06077d40;
  if ((bRam000000000646df11 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072728);
    FUN_028c25b8(PTR_DAT_06077d40);
    bRam000000000646df11 = 1;
  }
  plVar2 = (long *)_GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object___GetObject_3864b58
                             (param_1,param_2,param_3,param_4,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_060711c8;
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar5 = *plVar2;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06072728) {
        puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
        goto LAB_02ac7a58;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_06072728,0);
LAB_02ac7a58:
  uVar4 = (*(code *)*puVar3)(plVar2,puVar3[1]);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetLocalPositionZ_2d11d6c(0,uVar4,0);
  return plVar2;
}


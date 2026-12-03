/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.PositionTarget$$.ctor
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionTarget___ctor (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionTarget_o* __this, UnityEngine_Transform_o* transform, _GameCore_Modules_Economy_Scripts_InventoryItemType_array* types, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.PositionTarget$$.ctor
   void _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionTarget___ctor
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionTarget_o* __this,
   UnityEngine_Transform_o* transform, _GameCore_Modules_Economy_Scripts_InventoryItemType_array*
   types, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionTarget___ctor_2be7908
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar5 = PTR_DAT_060822a8;
                    /* try { // try from 02ce7908 to 02de7ae3 has its CatchHandler @ 02ce7908
                       catch() { ... } // from try @ 02ce7908 with catch @ 02ce7908
                       catch() { ... } // from try @ 02ce7ba4 with catch @ 02ce7908
                       catch() { ... } // from try @ 02ce7bfc with catch @ 02ce7908
                       catch() { ... } // from try @ 02ce7c44 with catch @ 02ce7908
                       catch() { ... } // from try @ 02ce7c8c with catch @ 02ce7908 */
  puVar4 = PTR_DAT_06081128;
  if ((bRam000000000646f108 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060822a8);
    FUN_028c25b8(PTR_DAT_06081128);
    bRam000000000646f108 = 1;
  }
  System_Object___ctor_4ef61b4(param_1,0);
  *(undefined8 *)(param_1 + 0x10) = param_2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),param_2);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_Int32Enum____ctor_358d85c(uVar6,param_3,*(undefined8 *)puVar5);
  puVar7 = (undefined8 *)(param_1 + 0x18);
  *puVar7 = uVar6;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


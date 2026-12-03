/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.Converter.CustomDetailsConverter$$Create
_GameCore_Modules_Economy_Scripts_Packs_InventoryItems_CustomDetails_o* _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_CustomDetailsConverter__Create (_GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_CustomDetailsConverter_o* __this, System_Type_o* objectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.Converter.CustomDetailsConverter$$Create
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_CustomDetails_o*
   _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_CustomDetailsConverter__Create
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_CustomDetailsConverter_o* __this,
   System_Type_o* objectType, const MethodInfo* method); */

long * _GameCore_Modules_Economy_Scripts_Inventory_Data_Converter_CustomDetailsConverter__Create_2bb47f4
                 (long param_1)

{
  byte bVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  
  if ((bRam000000000646efbf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081678);
    FUN_028c25b8(PTR_DAT_06080e18);
    FUN_028c25b8(PTR_DAT_06081680);
    FUN_028c25b8(PTR_DAT_06080e20);
    FUN_028c25b8(PTR_DAT_06081688);
    FUN_028c25b8(PTR_DAT_06080e28);
    FUN_028c25b8(PTR_DAT_0606ecf8);
                    /* try { // try from 02cb4868 to 02db4877 has its CatchHandler @ 02cb4878 */
    FUN_028c25b8(PTR_DAT_06081690);
    FUN_028c25b8(PTR_DAT_06080e30);
                    /* catch() { ... } // from try @ 02cb477c with catch @ 02cb4878
                       catch() { ... } // from try @ 02cb4868 with catch @ 02cb4878 */
                    /* try { // try from 02cb487c to 02db487f has its CatchHandler @ 02cb4888 */
    bRam000000000646efbf = 1;
  }
                    /* try { // try from 02cb4880 to 02db488b has its CatchHandler @ 02cb46a0 */
  plVar2 = (long *)0x0;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02cb487c with catch @ 02cb4888
                        */
                    /* catch() { ... } // from try @ 02cb48b0 with catch @ 02cb4898
                       catch() { ... } // from try @ 02cb495c with catch @ 02cb4898
                       catch() { ... } // from try @ 02cb498c with catch @ 02cb4898
                       catch() { ... } // from try @ 02cb4a78 with catch @ 02cb4898 */
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 7:
    uVar4 = *(undefined8 *)PTR_DAT_06081688;
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = System_Type__GetTypeFromHandle_4ec1964(uVar4,0);
    plVar2 = (long *)UnityEngine_ScriptableObject__CreateInstance_586a370(uVar4,0);
    plVar3 = (long *)PTR_DAT_06080e28;
    break;
  default:
    goto LAB_02cb49f4;
  case 9:
    uVar4 = *(undefined8 *)PTR_DAT_06081678;
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = System_Type__GetTypeFromHandle_4ec1964(uVar4,0);
    plVar2 = (long *)UnityEngine_ScriptableObject__CreateInstance_586a370(uVar4,0);
    plVar3 = (long *)PTR_DAT_06080e18;
    break;
  case 10:
    uVar4 = *(undefined8 *)PTR_DAT_06081680;
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = System_Type__GetTypeFromHandle_4ec1964(uVar4,0);
    plVar2 = (long *)UnityEngine_ScriptableObject__CreateInstance_586a370(uVar4,0);
    plVar3 = (long *)PTR_DAT_06080e20;
    goto joined_r0x02cb49bc;
  case 0xb:
    uVar4 = *(undefined8 *)PTR_DAT_06081690;
    if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = System_Type__GetTypeFromHandle_4ec1964(uVar4,0);
    plVar2 = (long *)UnityEngine_ScriptableObject__CreateInstance_586a370(uVar4,0);
    plVar3 = (long *)PTR_DAT_06080e30;
joined_r0x02cb49bc:
    if (plVar2 == (long *)0x0) {
      return (long *)0x0;
    }
    goto LAB_02cb49c8;
  }
  if (plVar2 != (long *)0x0) {
LAB_02cb49c8:
    bVar1 = *(byte *)(*plVar3 + 0x130);
    if ((*(byte *)(*plVar2 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) != *plVar3)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc();
    }
  }
LAB_02cb49f4:
  return plVar2;
}


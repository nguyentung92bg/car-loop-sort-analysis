/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.Converter.CollectionInfoConverter$$Create
_GameCore_Modules_Economy_Scripts_Packs_CollectionInfo_CollectionInfo_o* _GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter__Create (_GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter_o* __this, System_Type_o* objectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Packs.Converter.CollectionInfoConverter$$Create
   _GameCore_Modules_Economy_Scripts_Packs_CollectionInfo_CollectionInfo_o*
   _GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter__Create
   (_GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter_o* __this,
   System_Type_o* objectType, const MethodInfo* method); */

long _GameCore_Modules_Economy_Scripts_Packs_Converter_CollectionInfoConverter__Create_2ba498c
               (long param_1)

{
  long *plVar1;
  long *plVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  plVar2 = (long *)PTR_DAT_06081150;
  plVar1 = (long *)PTR_DAT_06081148;
  puVar3 = PTR_DAT_0607cc70;
  if ((bRam000000000646ef03 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081150);
    FUN_028c25b8(PTR_DAT_06081148);
    FUN_028c25b8(PTR_DAT_0607cc70);
                    /* try { // try from 02ca49e8 to 02da49f3 has its CatchHandler @ 02ca4e50 */
    bRam000000000646ef03 = 1;
  }
  if (*(int *)(param_1 + 0x10) != 2) {
    plVar1 = (long *)puVar3;
  }
  if (*(int *)(param_1 + 0x10) != 1) {
    plVar2 = plVar1;
  }
  lVar4 = *plVar2;
                    /* try { // try from 02ca4a0c to 02da4a2b has its CatchHandler @ 02ca4e7c */
  puVar7 = *(undefined8 **)(lVar4 + 0x38);
  if (puVar7 == (undefined8 *)0x0) {
    FUN_028c25b8(PTR_DAT_0606ecf8);
    puVar7 = *(undefined8 **)(lVar4 + 0x38);
    if (puVar7 == (undefined8 *)0x0) {
      FUN_028afdac(lVar4);
      puVar7 = *(undefined8 **)(lVar4 + 0x38);
    }
  }
  uVar8 = *puVar7;
  if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = System_Type__GetTypeFromHandle_4ec1964(uVar8,0);
  lVar5 = UnityEngine_ScriptableObject__CreateInstance_586a370(uVar8,0);
  lVar4 = *(long *)(*(long *)(lVar4 + 0x38) + 8);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50(lVar4);
  }
  if (lVar5 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = thunk_FUN_0287a254(lVar5,lVar4);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar5,lVar4);
    }
  }
  return lVar6;
}


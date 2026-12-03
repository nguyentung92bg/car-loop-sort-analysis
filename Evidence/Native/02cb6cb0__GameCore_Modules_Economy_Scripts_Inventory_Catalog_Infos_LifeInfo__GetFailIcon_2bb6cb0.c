/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.LifeInfo$$GetFailIcon
UnityEngine_Sprite_o* _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo__GetFailIcon (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo_o* __this, int32_t itemConsumeType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Catalog.Infos.LifeInfo$$GetFailIcon
   UnityEngine_Sprite_o*
   _GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo__GetFailIcon
   (_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo_o* __this, int32_t
   itemConsumeType, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Catalog_Infos_LifeInfo__GetFailIcon_2bb6cb0
          (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_06081848;
  if ((bRam000000000646efe5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081850);
    FUN_028c25b8(PTR_DAT_06081858);
    FUN_028c25b8(PTR_DAT_06081860);
    FUN_028c25b8(PTR_DAT_06081848);
    bRam000000000646efe5 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  puVar1 = PTR_DAT_06081858;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar2 + 0x10) = param_2;
  lVar4 = *(long *)(param_1 + 0x58);
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Predicate_object____ctor_3873ed0(uVar3,lVar2,*(undefined8 *)PTR_DAT_06081860,0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar2 = System_Collections_Generic_List_object___Find_35b3e58
                    (lVar4,uVar3,*(undefined8 *)PTR_DAT_06081850);
  if (lVar2 != 0) {
    return *(undefined8 *)(lVar2 + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


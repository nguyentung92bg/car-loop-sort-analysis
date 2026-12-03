/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$MoveToStoreSectionInMenu
void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__MoveToStoreSectionInMenu (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, int32_t visitSource, int32_t contentType, _GameCore_Modules_Purchase_Scripts_Store_Filters_FilterType_array* filters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.StoreHelper$$MoveToStoreSectionInMenu
   void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__MoveToStoreSectionInMenu
   (_GameCore_Modules_Purchase_Scripts_Store_StoreHelper_o* __this, int32_t visitSource, int32_t
   contentType, _GameCore_Modules_Purchase_Scripts_Store_Filters_FilterType_array* filters, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__MoveToStoreSectionInMenu_29c5d14
               (long param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
                    /* try { // try from 02ac5d14 to 02bc5d33 has its CatchHandler @ 02ac6128 */
  puVar1 = PTR_DAT_06070f10;
                    /* try { // try from 02ac5d40 to 02bc5d47 has its CatchHandler @ 02ac6120 */
  if ((bRam000000000646deff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060778f8);
                    /* try { // try from 02ac5d5c to 02bc5d5f has its CatchHandler @ 02ac6124 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02ac5d60 to 02bc5d77 has its CatchHandler @ 02ac6138 */
    FUN_028c25b8(PTR_DAT_06077c50);
    FUN_028c25b8(PTR_DAT_06070f10);
                    /* try { // try from 02ac5d7c to 02bc5d87 has its CatchHandler @ 02ac6134 */
    bRam000000000646deff = 1;
  }
  lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
  if (lVar3 != 0) {
    uVar8 = *(undefined8 *)(lVar3 + 0x38);
                    /* try { // try from 02ac5d9c to 02bc5e4f has its CatchHandler @ 02ac6148 */
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar8,0);
    if ((uVar2 & 1) == 0) {
                    /* try { // try from 02ac5e60 to 02bc5ee7 has its CatchHandler @ 02ac6150 */
      return;
    }
    lVar3 = **(long **)(*(long *)puVar1 + 0xb8);
    if (((lVar3 != 0) && (lVar3 = *(long *)(lVar3 + 0x38), lVar3 != 0)) &&
       (lVar3 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                          (lVar3,0), lVar3 != 0)) {
      uVar8 = _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSection_object__31fee98
                        (lVar3,0,*(undefined8 *)PTR_DAT_06077c50);
      puVar6 = (undefined8 *)(param_1 + 0x90);
      *puVar6 = uVar8;
      thunk_FUN_028d9024(puVar6,uVar8);
      if (*(int *)(lVar3 + 0x48) == 0) {
        return;
      }
      plVar7 = (long *)*puVar6;
      if (plVar7 != (long *)0x0) {
        lVar4 = *plVar7;
        uVar2 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar2 != 0) {
          piVar5 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_060778f8) {
              puVar6 = (undefined8 *)(lVar4 + (long)(*piVar5 + 0xf) * 0x10 + 0x138);
              goto LAB_02ac5e84;
            }
            uVar2 = uVar2 - 1;
            piVar5 = piVar5 + 4;
          } while (uVar2 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_060778f8,0xf);
LAB_02ac5e84:
        (*(code *)*puVar6)(plVar7,param_2,param_3,0,param_4,puVar6[1]);
        *(undefined1 *)(lVar3 + 0x58) = 1;
        puVar1 = PTR_DAT_060786a0;
        if ((bRam000000000646dfde & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060786a0);
          bRam000000000646dfde = 1;
        }
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_48 = 0;
        uStack_50 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        lStack_68 = 0;
        uStack_70 = 0;
        thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
        lStack_68 = lVar3;
        thunk_FUN_028d9024(&lStack_68,lVar3);
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_60 = 0;
        uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
        if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
          FUN_028afdac();
        }
        _GameCore_Modules_Menu_Scripts_Sections_SectionsController__ChangeSectionAsync_d__22__MoveNext_29dce34
                  (&uStack_80);
        FUN_029d9c44((ulong)&uStack_80 | 8,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


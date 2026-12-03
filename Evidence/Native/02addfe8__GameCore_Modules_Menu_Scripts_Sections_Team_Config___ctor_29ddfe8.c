/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Config$$.ctor
void _GameCore_Modules_Menu_Scripts_Sections_Team_Config___ctor (_GameCore_Modules_Menu_Scripts_Sections_Team_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Config$$.ctor
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Config___ctor
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Config_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Modules_Menu_Scripts_Sections_Team_Config___ctor_29ddfe8(ulong param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  puVar5 = PTR_DAT_060786f0;
  puVar4 = PTR_DAT_060786e8;
  if ((bRam000000000646dfeb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060786f8);
    FUN_028c25b8(PTR_DAT_060786f0);
    FUN_028c25b8(PTR_DAT_060786e8);
    bRam000000000646dfeb = 1;
  }
  uVar3 = _UNK_012b4448;
  uVar2 = _UNK_012b4440;
  *(undefined4 *)(param_1 + 0x14) = 0x1e;
  *(undefined8 *)(param_1 + 0x1c) = 0x40000000000005a0;
  *(undefined4 *)(param_1 + 0x34) = 200;
  *(undefined8 *)(param_1 + 0x2c) = uVar3;
  *(undefined8 *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = 0x1e;
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_Int32Enum____ctor_358d734(lVar6,*(undefined8 *)puVar5);
  if (lVar6 != 0) {
    lVar7 = *(long *)(lVar6 + 0x10);
    lVar8 = *(long *)PTR_DAT_060786f8;
    *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
    if (lVar7 != 0) {
      uVar1 = *(uint *)(lVar6 + 0x18);
      if (uVar1 < *(uint *)(lVar7 + 0x18)) {
        *(uint *)(lVar6 + 0x18) = uVar1 + 1;
        *(undefined4 *)(lVar7 + (long)(int)uVar1 * 4 + 0x20) = 3;
      }
      else {
        System_Collections_Generic_List_Int32Enum___AddWithResize_358df88
                  (lVar6,3,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
      }
      *(long *)(param_1 + 0x40) = lVar6;
      thunk_FUN_028d9024((long *)(param_1 + 0x40),lVar6);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = param_1;
      return auVar9;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


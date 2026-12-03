/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.DynamicMenuButtonOrder$$GetSiblingIndex
int32_t _GameCore_Modules_Menu_Scripts_Sections_Home_DynamicMenuButtonOrder__GetSiblingIndex (_GameCore_Modules_Menu_Scripts_Sections_Home_DynamicMenuButtonOrder_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton_o* dynamicMenuButton, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Home.DynamicMenuButtonOrder$$GetSiblingIndex
   int32_t _GameCore_Modules_Menu_Scripts_Sections_Home_DynamicMenuButtonOrder__GetSiblingIndex
   (_GameCore_Modules_Menu_Scripts_Sections_Home_DynamicMenuButtonOrder_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Home_Interfaces_IDynamicMenuButton_o* dynamicMenuButton,
   const MethodInfo* method); */

int _GameCore_Modules_Menu_Scripts_Sections_Home_DynamicMenuButtonOrder__GetSiblingIndex_2a40b8c
              (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar1 = PTR_DAT_0607a848;
  if ((bRam000000000646e31a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a850);
    FUN_028c25b8(PTR_DAT_0607a858);
    FUN_028c25b8(PTR_DAT_0607a860);
    FUN_028c25b8(PTR_DAT_0607a868);
    FUN_028c25b8(PTR_DAT_0607a848);
    bRam000000000646e31a = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  puVar2 = PTR_DAT_0607a868;
  puVar1 = PTR_DAT_0607a860;
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x10),param_2);
    lVar6 = *(long *)(param_1 + 0x18);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_Int32Enum____ctor_3873474(uVar5,lVar4,*(undefined8 *)puVar2,0);
    if (lVar6 != 0) {
      iVar3 = System_Collections_Generic_List_Int32Enum___FindIndex_358e7bc
                        (lVar6,uVar5,*(undefined8 *)PTR_DAT_0607a850);
      if (iVar3 == -1) {
        if (*(long *)(param_1 + 0x18) == 0) goto LAB_02b40c98;
        iVar3 = *(int *)(*(long *)(param_1 + 0x18) + 0x18);
      }
      return iVar3 * 100;
    }
  }
LAB_02b40c98:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


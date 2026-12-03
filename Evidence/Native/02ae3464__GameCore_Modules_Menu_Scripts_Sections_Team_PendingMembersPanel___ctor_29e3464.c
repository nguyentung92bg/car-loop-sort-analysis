/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$.ctor
void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel___ctor (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.PendingMembersPanel$$.ctor
   void _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel___ctor
   (_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel___ctor_29e3464(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  puVar5 = PTR_DAT_06078988;
  puVar4 = PTR_DAT_06078980;
  puVar3 = PTR_DAT_06078978;
  puVar2 = PTR_DAT_06078970;
  puVar1 = PTR_DAT_06078968;
  if ((bRam000000000646e017 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078990);
    FUN_028c25b8(PTR_DAT_06078998);
    FUN_028c25b8(PTR_DAT_06078980);
    FUN_028c25b8(PTR_DAT_06078978);
    FUN_028c25b8(PTR_DAT_06078970);
    FUN_028c25b8(PTR_DAT_06078968);
    FUN_028c25b8(PTR_DAT_060789a0);
    FUN_028c25b8(PTR_DAT_06078988);
    bRam000000000646e017 = 1;
  }
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar6,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0xa8) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xa8),uVar6);
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_Dictionary_Int32Enum__object____ctor_46f6c48
            (lVar7,*(undefined8 *)puVar4);
  lVar8 = *(long *)puVar5;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar5;
  }
  lVar10 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
  if (lVar10 == 0) {
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar5;
    }
    uVar6 = **(undefined8 **)(lVar8 + 0xb8);
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078990);
    System_Comparison_object____ctor_459da58(lVar10,uVar6,*(undefined8 *)PTR_DAT_060789a0,0);
    plVar9 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
    *plVar9 = lVar10;
    thunk_FUN_028d9024(plVar9,lVar10);
  }
  if (lVar7 != 0) {
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar7,1,lVar10,*(undefined8 *)PTR_DAT_06078998);
    *(long *)(param_1 + 0xb0) = lVar7;
    thunk_FUN_028d9024((long *)(param_1 + 0xb0),lVar7);
    puVar1 = PTR_DAT_0606d8f8;
    if ((bRam0000000006480630 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0);
      bRam0000000006480630 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auVar11._8_8_ = 0;
    auVar11._0_8_ = param_1;
    return auVar11;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


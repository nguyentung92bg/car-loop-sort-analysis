/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.UserLifeScrollRectContent$$.ctor
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRectContent___ctor (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRectContent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.UserLifeScrollRectContent$$.ctor
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRectContent___ctor
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRectContent_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_UserLifeScrollRectContent___ctor_29f8b48
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar6 = PTR_DAT_060790b8;
  puVar4 = PTR_DAT_06077d58;
  puVar3 = PTR_DAT_06077d50;
  puVar2 = PTR_DAT_0606ecf8;
  if ((bRam000000000646e0c5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077d70);
    FUN_028c25b8(PTR_DAT_06077d78);
    FUN_028c25b8(PTR_DAT_060790b8);
    FUN_028c25b8(PTR_DAT_06077d90);
    FUN_028c25b8(PTR_DAT_06077d98);
    FUN_028c25b8(PTR_DAT_06077d58);
    FUN_028c25b8(PTR_DAT_06077d50);
    FUN_028c25b8(PTR_DAT_060790c0);
                    /* try { // try from 02af8bec to 02bf8bf3 has its CatchHandler @ 02af8c38 */
    FUN_028c25b8(PTR_DAT_0606ecf8);
                    /* try { // try from 02af8bfc to 02bf8c03 has its CatchHandler @ 02af8c34 */
    bRam000000000646e0c5 = 1;
  }
  puVar5 = PTR_DAT_06077d90;
                    /* try { // try from 02af8c04 to 02bf8c4f has its CatchHandler @ 02af8a8c */
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_KeyValuePair_object__Int32Enum_____ctor_34d1a14
            (lVar7,*(undefined8 *)puVar4);
  uVar11 = *(undefined8 *)puVar6;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02af8bfc with catch @ 02af8c34
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02af8bec with catch @ 02af8c38
                        */
  uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
  uStack_50 = 0;
  uStack_48 = 0;
                    /* try { // try from 02af8c50 to 02bf8c53 has its CatchHandler @ 02af8c74 */
  System_Collections_Generic_KeyValuePair_object__Int32Enum____ctor_34abf98
            (&uStack_50,uVar11,0x4c3,*(undefined8 *)puVar5);
                    /* try { // try from 02af8c54 to 02bf8c7b has its CatchHandler @ 02af8a8c */
  if (lVar7 != 0) {
    lVar9 = *(long *)(lVar7 + 0x10);
    lVar10 = *(long *)PTR_DAT_06077d98;
                    /* catch() { ... } // from try @ 02af8c50 with catch @ 02af8c74 */
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    puVar4 = PTR_DAT_060790c0;
    puVar3 = PTR_DAT_06077d78;
    puVar2 = PTR_DAT_06077d70;
    if (lVar9 != 0) {
                    /* try { // try from 02af8c7c to 02bf8c83 has its CatchHandler @ 02af8c98 */
      uVar1 = *(uint *)(lVar7 + 0x18);
                    /* try { // try from 02af8c84 to 02bf8c8f has its CatchHandler @ 02af8a8c */
                    /* try { // try from 02af8c90 to 02bf8c97 has its CatchHandler @ 02af8c98 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02af8c7c with catch @ 02af8c98
                       catch(type#2 @ 00000000) { ... } // from try @ 02af8c90 with catch @ 02af8c98
                        */
      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
        lVar9 = lVar9 + (long)(int)uVar1 * 0x10;
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        puVar8 = (undefined8 *)(lVar9 + 0x20);
        *puVar8 = uStack_50;
        *(undefined8 *)(lVar9 + 0x28) = uStack_48;
        thunk_FUN_028d9024(puVar8,0);
      }
      else {
        System_Collections_Generic_List_KeyValuePair_object__Int32Enum____AddWithResize_34d2294
                  (lVar7,uStack_50,uStack_48,
                   *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
      }
      uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
      System_Collections_Generic_Dictionary_object__Int32Enum____ctor_47468a8
                (uVar11,lVar7,*(undefined8 *)puVar2);
      *(undefined8 *)(param_1 + 0xa8) = uVar11;
      thunk_FUN_028d9024((undefined8 *)(param_1 + 0xa8),uVar11);
      _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object____ctor_386559c
                (param_1,*(undefined8 *)puVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.MembersScrollRectContent$$.ctor
void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRectContent___ctor (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRectContent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.MembersScrollRect.MembersScrollRectContent$$.ctor
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRectContent___ctor
   (_GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRectContent_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_MembersScrollRect_MembersScrollRectContent___ctor_29fdf30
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
  
  puVar6 = PTR_DAT_06079308;
  puVar4 = PTR_DAT_06077d58;
  puVar3 = PTR_DAT_06077d50;
  puVar2 = PTR_DAT_0606ecf8;
                    /* try { // try from 02afdf40 to 02bfdf47 has its CatchHandler @ 02afe520 */
                    /* try { // try from 02afdf64 to 02bfdf6b has its CatchHandler @ 02afe4fc */
  if ((bRam000000000646e106 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077d70);
                    /* try { // try from 02afdf80 to 02bfdf87 has its CatchHandler @ 02afe4f8 */
    FUN_028c25b8(PTR_DAT_06077d78);
    FUN_028c25b8(PTR_DAT_06077d90);
    FUN_028c25b8(PTR_DAT_06077d98);
                    /* try { // try from 02afdfac to 02bfdfb3 has its CatchHandler @ 02afe50c */
    FUN_028c25b8(PTR_DAT_06077d58);
    FUN_028c25b8(PTR_DAT_06077d50);
                    /* try { // try from 02afdfc4 to 02bfdfcf has its CatchHandler @ 02afe4f0 */
    FUN_028c25b8(PTR_DAT_060793b0);
    FUN_028c25b8(PTR_DAT_06079308);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    bRam000000000646e106 = 1;
  }
  puVar5 = PTR_DAT_06077d90;
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 02afe000 to 02bfe037 has its CatchHandler @ 02afe528 */
  System_Collections_Generic_List_KeyValuePair_object__Int32Enum_____ctor_34d1a14
            (lVar7,*(undefined8 *)puVar4);
  uVar11 = *(undefined8 *)puVar6;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
  uStack_50 = 0;
  uStack_48 = 0;
                    /* try { // try from 02afe038 to 02bfe03f has its CatchHandler @ 02afe51c */
  System_Collections_Generic_KeyValuePair_object__Int32Enum____ctor_34abf98
            (&uStack_50,uVar11,0x2715,*(undefined8 *)puVar5);
  if (lVar7 != 0) {
                    /* try { // try from 02afe04c to 02bfe057 has its CatchHandler @ 02afe540 */
    lVar9 = *(long *)(lVar7 + 0x10);
    lVar10 = *(long *)PTR_DAT_06077d98;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    puVar4 = PTR_DAT_060793b0;
    puVar3 = PTR_DAT_06077d78;
    puVar2 = PTR_DAT_06077d70;
                    /* try { // try from 02afe060 to 02bfe067 has its CatchHandler @ 02afe518 */
    if (lVar9 != 0) {
      uVar1 = *(uint *)(lVar7 + 0x18);
                    /* try { // try from 02afe07c to 02bfe087 has its CatchHandler @ 02afe53c */
      if (uVar1 < *(uint *)(lVar9 + 0x18)) {
        lVar9 = lVar9 + (long)(int)uVar1 * 0x10;
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        puVar8 = (undefined8 *)(lVar9 + 0x20);
        *puVar8 = uStack_50;
                    /* try { // try from 02afe09c to 02bfe09f has its CatchHandler @ 02afe4f4 */
                    /* try { // try from 02afe0a0 to 02bfe0bb has its CatchHandler @ 02afe514 */
        *(undefined8 *)(lVar9 + 0x28) = uStack_48;
        thunk_FUN_028d9024(puVar8,0);
      }
      else {
        System_Collections_Generic_List_KeyValuePair_object__Int32Enum____AddWithResize_34d2294
                  (lVar7,uStack_50,uStack_48,
                   *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
      }
                    /* try { // try from 02afe0c0 to 02bfe0cb has its CatchHandler @ 02afe510 */
      uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
      System_Collections_Generic_Dictionary_object__Int32Enum____ctor_47468a8
                (uVar11,lVar7,*(undefined8 *)puVar2);
      *(undefined8 *)(param_1 + 0xa8) = uVar11;
                    /* try { // try from 02afe0e0 to 02bfe173 has its CatchHandler @ 02afe548 */
      thunk_FUN_028d9024((undefined8 *)(param_1 + 0xa8),uVar11);
      _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object____ctor_386559c
                (param_1,*(undefined8 *)puVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


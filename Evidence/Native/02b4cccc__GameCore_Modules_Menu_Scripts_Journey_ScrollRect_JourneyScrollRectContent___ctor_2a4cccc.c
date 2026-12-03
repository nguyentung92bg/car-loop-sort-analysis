/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.JourneyScrollRectContent$$.ctor
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent___ctor (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.JourneyScrollRectContent$$.ctor
   void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent___ctor
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent___ctor_2a4cccc
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  puVar5 = PTR_DAT_0607ac90;
  puVar4 = PTR_DAT_06077d78;
  puVar3 = PTR_DAT_06077d70;
  puVar2 = PTR_DAT_06077d58;
  puVar1 = PTR_DAT_06077d50;
  if ((bRam000000000646e36e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077d70);
    FUN_028c25b8(PTR_DAT_06077d78);
    FUN_028c25b8(PTR_DAT_06077d58);
    FUN_028c25b8(PTR_DAT_06077d50);
    FUN_028c25b8(PTR_DAT_0607ac90);
    bRam000000000646e36e = 1;
  }
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_KeyValuePair_object__Int32Enum_____ctor_34d1a14
            (uVar6,*(undefined8 *)puVar2);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_Dictionary_object__Int32Enum____ctor_47468a8
            (uVar7,uVar6,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0xa8) = uVar7;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xa8),uVar7);
  lVar8 = *(long *)puVar5;
  lVar9 = *(long *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x38);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_028afd50(lVar9);
  }
  uVar6 = thunk_FUN_0287a350(lVar9);
  System_Collections_Generic_List_object____ctor_35b2fbc
            (uVar6,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x238));
  *(undefined8 *)(param_1 + 0x50) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x50),uVar6);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar10._8_8_ = 0;
  auVar10._0_8_ = param_1;
  return auVar10;
}


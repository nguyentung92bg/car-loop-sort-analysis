/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.SeasonalPassScrollRectContent$$.ctor
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent___ctor (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.ScrollRect.SeasonalPassScrollRectContent$$.ctor
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent___ctor
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_SeasonalPassScrollRectContent___ctor_2ac89cc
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
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar6 = PTR_DAT_0607ccd8;
  puVar4 = PTR_DAT_06077d58;
  puVar3 = PTR_DAT_06077d50;
  puVar2 = PTR_DAT_0606ecf8;
  if ((bRam000000000646e77f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607cce0);
    FUN_028c25b8(PTR_DAT_0607cce8);
    FUN_028c25b8(PTR_DAT_06077d70);
    FUN_028c25b8(PTR_DAT_06077d78);
    FUN_028c25b8(PTR_DAT_06077d90);
    FUN_028c25b8(PTR_DAT_06077d98);
    FUN_028c25b8(PTR_DAT_06077d58);
    FUN_028c25b8(PTR_DAT_06077d50);
    FUN_028c25b8(PTR_DAT_0607ccf0);
    FUN_028c25b8(PTR_DAT_0607ccd8);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    bRam000000000646e77f = 1;
  }
  puVar5 = PTR_DAT_06077d90;
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_KeyValuePair_object__Int32Enum_____ctor_34d1a14
            (lVar7,*(undefined8 *)puVar4);
  uVar11 = *(undefined8 *)puVar6;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
  uStack_50 = 0;
  uStack_48 = 0;
  System_Collections_Generic_KeyValuePair_object__Int32Enum____ctor_34abf98
            (&uStack_50,uVar11,0x4e9,*(undefined8 *)puVar5);
  puVar2 = PTR_DAT_06077d98;
  if (lVar7 != 0) {
    lVar9 = *(long *)(lVar7 + 0x10);
    lVar10 = *(long *)PTR_DAT_06077d98;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    puVar3 = PTR_DAT_0607cce0;
    if (lVar9 != 0) {
      uVar1 = *(uint *)(lVar7 + 0x18);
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
      uVar11 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar3,0);
      uStack_60 = 0;
      uStack_58 = 0;
      System_Collections_Generic_KeyValuePair_object__Int32Enum____ctor_34abf98
                (&uStack_60,uVar11,0x4e8,*(undefined8 *)puVar5);
      lVar9 = *(long *)(lVar7 + 0x10);
      lVar10 = *(long *)puVar2;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      puVar3 = PTR_DAT_0607cce8;
      if (lVar9 != 0) {
        uVar1 = *(uint *)(lVar7 + 0x18);
        if (uVar1 < *(uint *)(lVar9 + 0x18)) {
          lVar9 = lVar9 + (long)(int)uVar1 * 0x10;
          *(uint *)(lVar7 + 0x18) = uVar1 + 1;
          puVar8 = (undefined8 *)(lVar9 + 0x20);
          *puVar8 = uStack_60;
          *(undefined8 *)(lVar9 + 0x28) = uStack_58;
          thunk_FUN_028d9024(puVar8,0);
        }
        else {
          System_Collections_Generic_List_KeyValuePair_object__Int32Enum____AddWithResize_34d2294
                    (lVar7,uStack_60,uStack_58,
                     *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        uVar11 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar3,0);
        uStack_70 = 0;
        uStack_68 = 0;
        System_Collections_Generic_KeyValuePair_object__Int32Enum____ctor_34abf98
                  (&uStack_70,uVar11,0x4ea,*(undefined8 *)puVar5);
        lVar9 = *(long *)(lVar7 + 0x10);
        lVar10 = *(long *)puVar2;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        puVar4 = PTR_DAT_0607ccf0;
        puVar3 = PTR_DAT_06077d78;
        puVar2 = PTR_DAT_06077d70;
        if (lVar9 != 0) {
          uVar1 = *(uint *)(lVar7 + 0x18);
          if (uVar1 < *(uint *)(lVar9 + 0x18)) {
            lVar9 = lVar9 + (long)(int)uVar1 * 0x10;
            *(uint *)(lVar7 + 0x18) = uVar1 + 1;
            puVar8 = (undefined8 *)(lVar9 + 0x20);
            *puVar8 = uStack_70;
            *(undefined8 *)(lVar9 + 0x28) = uStack_68;
            thunk_FUN_028d9024(puVar8,0);
          }
          else {
            System_Collections_Generic_List_KeyValuePair_object__Int32Enum____AddWithResize_34d2294
                      (lVar7,uStack_70,uStack_68,
                       *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
          }
          uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
          System_Collections_Generic_Dictionary_object__Int32Enum____ctor_47468a8
                    (uVar11,lVar7,*(undefined8 *)puVar2);
          *(undefined8 *)(param_1 + 0xb0) = uVar11;
          thunk_FUN_028d9024((undefined8 *)(param_1 + 0xb0),uVar11);
          _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object____ctor_386559c
                    (param_1,*(undefined8 *)puVar4);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


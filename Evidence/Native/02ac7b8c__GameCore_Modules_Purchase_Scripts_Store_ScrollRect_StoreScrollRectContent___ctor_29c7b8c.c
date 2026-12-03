/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.StoreScrollRectContent$$.ctor
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent___ctor (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.StoreScrollRectContent$$.ctor
   void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent___ctor
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent___ctor_29c7b8c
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
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar5 = PTR_DAT_06077d60;
  puVar4 = PTR_DAT_06077d58;
  puVar3 = PTR_DAT_06077d50;
  puVar2 = PTR_DAT_0606ecf8;
  if ((bRam000000000646df13 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077d68);
    FUN_028c25b8(PTR_DAT_06077d70);
    FUN_028c25b8(PTR_DAT_06077d78);
    FUN_028c25b8(PTR_DAT_06077d80);
    FUN_028c25b8(PTR_DAT_06077d60);
    FUN_028c25b8(PTR_DAT_06077d88);
    FUN_028c25b8(PTR_DAT_06077d90);
    FUN_028c25b8(PTR_DAT_06077d98);
    FUN_028c25b8(PTR_DAT_06077d58);
    FUN_028c25b8(PTR_DAT_06077d50);
    FUN_028c25b8(PTR_DAT_06077da0);
    FUN_028c25b8(PTR_DAT_06077da8);
    FUN_028c25b8(PTR_DAT_06077db0);
    FUN_028c25b8(PTR_DAT_06077db8);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    bRam000000000646df13 = 1;
  }
  puVar6 = PTR_DAT_06077d90;
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_KeyValuePair_object__Int32Enum_____ctor_34d1a14
            (lVar7,*(undefined8 *)puVar4);
  uVar11 = *(undefined8 *)puVar5;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = System_Type__GetTypeFromHandle_4ec1964(uVar11,0);
  uStack_50 = 0;
  uStack_48 = 0;
  System_Collections_Generic_KeyValuePair_object__Int32Enum____ctor_34abf98
            (&uStack_50,uVar11,0x1389,*(undefined8 *)puVar6);
  puVar2 = PTR_DAT_06077d98;
                    /* try { // try from 02ac7ce0 to 02bc7f23 has its CatchHandler @ 02ac7ce0
                       catch() { ... } // from try @ 02ac7ce0 with catch @ 02ac7ce0
                       catch() { ... } // from try @ 02ac80c8 with catch @ 02ac7ce0
                       catch() { ... } // from try @ 02ac80f4 with catch @ 02ac7ce0
                       catch() { ... } // from try @ 02ac81d8 with catch @ 02ac7ce0
                       catch() { ... } // from try @ 02ac8484 with catch @ 02ac7ce0
                       catch() { ... } // from try @ 02ac84c0 with catch @ 02ac7ce0
                       catch() { ... } // from try @ 02ac84e4 with catch @ 02ac7ce0
                       catch() { ... } // from try @ 02ac85d4 with catch @ 02ac7ce0
                       catch() { ... } // from try @ 02ac863c with catch @ 02ac7ce0
                       catch() { ... } // from try @ 02ac8688 with catch @ 02ac7ce0
                       catch() { ... } // from try @ 02ac86c4 with catch @ 02ac7ce0
                       catch() { ... } // from try @ 02ac8710 with catch @ 02ac7ce0
                       catch() { ... } // from try @ 02ac8740 with catch @ 02ac7ce0
                       catch() { ... } // from try @ 02ac8780 with catch @ 02ac7ce0 */
  if (lVar7 != 0) {
    lVar9 = *(long *)(lVar7 + 0x10);
    lVar10 = *(long *)PTR_DAT_06077d98;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    puVar3 = PTR_DAT_06077d88;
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
                (&uStack_60,uVar11,0x138b,*(undefined8 *)puVar6);
      lVar9 = *(long *)(lVar7 + 0x10);
      lVar10 = *(long *)puVar2;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      puVar3 = PTR_DAT_06077d80;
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
                  (&uStack_70,uVar11,0x138c,*(undefined8 *)puVar6);
        lVar9 = *(long *)(lVar7 + 0x10);
        lVar10 = *(long *)puVar2;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        puVar3 = PTR_DAT_06077da8;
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
          uVar11 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar3,0);
          uStack_80 = 0;
          uStack_78 = 0;
          System_Collections_Generic_KeyValuePair_object__Int32Enum____ctor_34abf98
                    (&uStack_80,uVar11,0x138d,*(undefined8 *)puVar6);
          lVar9 = *(long *)(lVar7 + 0x10);
          lVar10 = *(long *)puVar2;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          puVar3 = PTR_DAT_06077da0;
          if (lVar9 != 0) {
            uVar1 = *(uint *)(lVar7 + 0x18);
            if (uVar1 < *(uint *)(lVar9 + 0x18)) {
              lVar9 = lVar9 + (long)(int)uVar1 * 0x10;
              *(uint *)(lVar7 + 0x18) = uVar1 + 1;
              puVar8 = (undefined8 *)(lVar9 + 0x20);
              *puVar8 = uStack_80;
              *(undefined8 *)(lVar9 + 0x28) = uStack_78;
              thunk_FUN_028d9024(puVar8,0);
            }
            else {
              System_Collections_Generic_List_KeyValuePair_object__Int32Enum____AddWithResize_34d2294
                        (lVar7,uStack_80,uStack_78,
                         *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
            uVar11 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar3,0);
            uStack_90 = 0;
            uStack_88 = 0;
            System_Collections_Generic_KeyValuePair_object__Int32Enum____ctor_34abf98
                      (&uStack_90,uVar11,0x138e,*(undefined8 *)puVar6);
                    /* try { // try from 02ac7f24 to 02bc7f2b has its CatchHandler @ 02ac86a0 */
            lVar9 = *(long *)(lVar7 + 0x10);
            lVar10 = *(long *)puVar2;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            puVar3 = PTR_DAT_06077db8;
            if (lVar9 != 0) {
              uVar1 = *(uint *)(lVar7 + 0x18);
              if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                lVar9 = lVar9 + (long)(int)uVar1 * 0x10;
                *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                puVar8 = (undefined8 *)(lVar9 + 0x20);
                *puVar8 = uStack_90;
                *(undefined8 *)(lVar9 + 0x28) = uStack_88;
                thunk_FUN_028d9024(puVar8,0);
              }
              else {
                    /* try { // try from 02ac7f7c to 02bc7f83 has its CatchHandler @ 02ac871c */
                System_Collections_Generic_List_KeyValuePair_object__Int32Enum____AddWithResize_34d2294
                          (lVar7,uStack_90,uStack_88,
                           *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
              }
              uVar11 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar3,0);
              uStack_a0 = 0;
              uStack_98 = 0;
              System_Collections_Generic_KeyValuePair_object__Int32Enum____ctor_34abf98
                        (&uStack_a0,uVar11,0x4ed,*(undefined8 *)puVar6);
              lVar9 = *(long *)(lVar7 + 0x10);
              lVar10 = *(long *)puVar2;
                    /* try { // try from 02ac7fbc to 02bc7fe3 has its CatchHandler @ 02ac8720 */
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              puVar3 = PTR_DAT_06077d68;
              if (lVar9 != 0) {
                uVar1 = *(uint *)(lVar7 + 0x18);
                if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                  lVar9 = lVar9 + (long)(int)uVar1 * 0x10;
                  *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                  puVar8 = (undefined8 *)(lVar9 + 0x20);
                  *puVar8 = uStack_a0;
                  *(undefined8 *)(lVar9 + 0x28) = uStack_98;
                  thunk_FUN_028d9024(puVar8,0);
                }
                else {
                  System_Collections_Generic_List_KeyValuePair_object__Int32Enum____AddWithResize_34d2294
                            (lVar7,uStack_a0,uStack_98,
                             *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                }
                uVar11 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar3,0);
                    /* try { // try from 02ac801c to 02bc8043 has its CatchHandler @ 02ac8714 */
                uStack_b0 = 0;
                uStack_a8 = 0;
                System_Collections_Generic_KeyValuePair_object__Int32Enum____ctor_34abf98
                          (&uStack_b0,uVar11,0x516,*(undefined8 *)puVar6);
                lVar9 = *(long *)(lVar7 + 0x10);
                lVar10 = *(long *)puVar2;
                    /* try { // try from 02ac8044 to 02bc8053 has its CatchHandler @ 02ac8710 */
                *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
                puVar4 = PTR_DAT_06077db0;
                puVar3 = PTR_DAT_06077d78;
                puVar2 = PTR_DAT_06077d70;
                if (lVar9 != 0) {
                  uVar1 = *(uint *)(lVar7 + 0x18);
                  if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                    /* try { // try from 02ac8078 to 02bc807f has its CatchHandler @ 02ac8690 */
                    lVar9 = lVar9 + (long)(int)uVar1 * 0x10;
                    *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                    puVar8 = (undefined8 *)(lVar9 + 0x20);
                    *puVar8 = uStack_b0;
                    *(undefined8 *)(lVar9 + 0x28) = uStack_a8;
                    thunk_FUN_028d9024(puVar8,0);
                    /* try { // try from 02ac8094 to 02bc809b has its CatchHandler @ 02ac80d4 */
                  }
                  else {
                    /* try { // try from 02ac80a4 to 02bc80ab has its CatchHandler @ 02ac80d0 */
                    System_Collections_Generic_List_KeyValuePair_object__Int32Enum____AddWithResize_34d2294
                              (lVar7,uStack_b0,uStack_a8,
                               *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
                  }
                  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* try { // try from 02ac80c0 to 02bc80c7 has its CatchHandler @ 02ac8698 */
                  System_Collections_Generic_Dictionary_object__Int32Enum____ctor_47468a8
                            (uVar11,lVar7,*(undefined8 *)puVar2);
                    /* try { // try from 02ac80c8 to 02bc80ef has its CatchHandler @ 02ac7ce0 */
                  *(undefined8 *)(param_1 + 0xb0) = uVar11;
                    /* catch() { ... } // from try @ 02ac80a4 with catch @ 02ac80d0 */
                  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xb0),uVar11);
                    /* catch() { ... } // from try @ 02ac8094 with catch @ 02ac80d4 */
                  _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object____ctor_386559c
                            (param_1,*(undefined8 *)puVar4);
                    /* try { // try from 02ac80f0 to 02bc80f3 has its CatchHandler @ 02ac85e4 */
                    /* try { // try from 02ac80f4 to 02bc816b has its CatchHandler @ 02ac7ce0 */
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


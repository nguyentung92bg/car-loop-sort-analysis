/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.MembersScrollRectContent$$Initialize
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRectContent__Initialize (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRectContent_o* __this, _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect_o* basePooledScrollRect, System_Collections_Generic_List_IMemberScrollRectElementData__o* data, int32_t direction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.MembersScrollRectContent$$Initialize
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRectContent__Initialize
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRectContent_o*
   __this, _GameCore_Scripts_UI_CustomElements_PooledScrollRect_BasePooledScrollRect_o*
   basePooledScrollRect, System_Collections_Generic_List_IMemberScrollRectElementData__o* data,
   int32_t direction, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRectContent__Initialize_2a657b0
               (long *param_1,undefined8 param_2,long param_3,undefined4 param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar6 = PTR_DAT_0607b4d0;
  puVar4 = PTR_DAT_06077d58;
  puVar3 = PTR_DAT_06077d50;
  puVar2 = PTR_DAT_0606ecf8;
                    /* try { // try from 02b657d8 to 02c657e7 has its CatchHandler @ 02b65800 */
                    /* try { // try from 02b657e8 to 02c65807 has its CatchHandler @ 02b65810 */
                    /* catch() { ... } // from try @ 02b65744 with catch @ 02b657f0 */
                    /* catch() { ... } // from try @ 02b65788 with catch @ 02b65800
                       catch() { ... } // from try @ 02b657d8 with catch @ 02b65800 */
  if ((bRam000000000646e463 & 1) == 0) {
                    /* try { // try from 02b65808 to 02c65813 has its CatchHandler @ 02b64e08 */
    FUN_028c25b8(PTR_DAT_06077d70);
                    /* catch() { ... } // from try @ 02b65768 with catch @ 02b65810
                       catch() { ... } // from try @ 02b657e8 with catch @ 02b65810 */
    FUN_028c25b8(PTR_DAT_06077d78);
    FUN_028c25b8(PTR_DAT_0607b4d8);
    FUN_028c25b8(PTR_DAT_06072730);
    FUN_028c25b8(PTR_DAT_06077d90);
    FUN_028c25b8(PTR_DAT_06077d98);
    FUN_028c25b8(PTR_DAT_0607b4e0);
    FUN_028c25b8(PTR_DAT_0607b4e8);
    FUN_028c25b8(PTR_DAT_06077d58);
    FUN_028c25b8(PTR_DAT_06077d50);
    FUN_028c25b8(PTR_DAT_0607b4f0);
    FUN_028c25b8(PTR_DAT_0607b4d0);
    FUN_028c25b8(PTR_DAT_0607b4f8);
    FUN_028c25b8(PTR_DAT_0607b500);
    FUN_028c25b8(PTR_DAT_0607b508);
    FUN_028c25b8(PTR_DAT_0607b510);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    FUN_028c25b8(PTR_DAT_0607b518);
    FUN_028c25b8(PTR_DAT_0607b520);
    FUN_028c25b8(PTR_DAT_0607b528);
    bRam000000000646e463 = 1;
  }
  puVar5 = PTR_DAT_06077d90;
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_KeyValuePair_object__Int32Enum_____ctor_34d1a14
            (lVar7,*(undefined8 *)puVar4);
  uVar16 = *(undefined8 *)puVar6;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar16 = System_Type__GetTypeFromHandle_4ec1964(uVar16,0);
  uStack_60 = 0;
  uStack_58 = 0;
  System_Collections_Generic_KeyValuePair_object__Int32Enum____ctor_34abf98
            (&uStack_60,uVar16,(int)param_1[0x15],*(undefined8 *)puVar5);
  puVar2 = PTR_DAT_06077d98;
  if (lVar7 != 0) {
    lVar11 = *(long *)(lVar7 + 0x10);
    lVar12 = *(long *)PTR_DAT_06077d98;
    *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
    puVar3 = PTR_DAT_0607b4f0;
    if (lVar11 != 0) {
      uVar1 = *(uint *)(lVar7 + 0x18);
      if (uVar1 < *(uint *)(lVar11 + 0x18)) {
        lVar11 = lVar11 + (long)(int)uVar1 * 0x10;
        *(uint *)(lVar7 + 0x18) = uVar1 + 1;
        puVar8 = (undefined8 *)(lVar11 + 0x20);
        *puVar8 = uStack_60;
        *(undefined8 *)(lVar11 + 0x28) = uStack_58;
        thunk_FUN_028d9024(puVar8,0);
      }
      else {
        System_Collections_Generic_List_KeyValuePair_object__Int32Enum____AddWithResize_34d2294
                  (lVar7,uStack_60,uStack_58,
                   *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
      }
      uVar16 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar3,0);
      uStack_70 = 0;
      uStack_68 = 0;
      System_Collections_Generic_KeyValuePair_object__Int32Enum____ctor_34abf98
                (&uStack_70,uVar16,*(undefined4 *)((long)param_1 + 0xac),*(undefined8 *)puVar5);
      lVar11 = *(long *)(lVar7 + 0x10);
      lVar12 = *(long *)puVar2;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      puVar6 = PTR_DAT_0607b4f8;
      puVar4 = PTR_DAT_06077d78;
      puVar3 = PTR_DAT_06077d70;
      puVar2 = PTR_DAT_06072730;
      if (lVar11 != 0) {
        uVar1 = *(uint *)(lVar7 + 0x18);
        if (uVar1 < *(uint *)(lVar11 + 0x18)) {
          lVar11 = lVar11 + (long)(int)uVar1 * 0x10;
          *(uint *)(lVar7 + 0x18) = uVar1 + 1;
          puVar8 = (undefined8 *)(lVar11 + 0x20);
          *puVar8 = uStack_70;
          *(undefined8 *)(lVar11 + 0x28) = uStack_68;
          thunk_FUN_028d9024(puVar8,0);
        }
        else {
          System_Collections_Generic_List_KeyValuePair_object__Int32Enum____AddWithResize_34d2294
                    (lVar7,uStack_70,uStack_68,
                     *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
        }
        uVar16 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
        System_Collections_Generic_Dictionary_object__Int32Enum____ctor_47468a8
                  (uVar16,lVar7,*(undefined8 *)puVar3);
        (**(code **)(*param_1 + 0x188))(param_1,uVar16,*(undefined8 *)(*param_1 + 400));
        _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRectContent_object__object___Initialize_3863d04
                  (param_1,param_2,param_3,param_4,*(undefined8 *)puVar6);
        plVar9 = (long *)thunk_FUN_0287a254(param_2,*(undefined8 *)puVar2);
        puVar3 = PTR_DAT_0607b528;
        if (plVar9 == (long *)0x0) {
          return;
        }
        lVar7 = *(long *)PTR_DAT_0607b528;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar3;
        }
        lVar11 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
        if (lVar11 == 0) {
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar3;
          }
          uVar16 = **(undefined8 **)(lVar7 + 0xb8);
          lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b508);
          System_Predicate_object____ctor_3873ed0(lVar11,uVar16,*(undefined8 *)PTR_DAT_0607b518,0);
          plVar10 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
          *plVar10 = lVar11;
          thunk_FUN_028d9024(plVar10,lVar11);
        }
        if (param_3 != 0) {
          lVar7 = System_Collections_Generic_List_object___Find_35b3e58
                            (param_3,lVar11,*(undefined8 *)PTR_DAT_0607b4e0);
          lVar12 = *plVar9;
          lVar11 = *(long *)puVar2;
          uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar13 != 0) {
            piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == lVar11) {
                puVar8 = (undefined8 *)(lVar12 + (long)(*piVar14 + 7) * 0x10 + 0x138);
                goto LAB_02b65bb0;
              }
              uVar13 = uVar13 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar13 != 0);
          }
          puVar8 = (undefined8 *)FUN_028afe54(plVar9,lVar11,7);
LAB_02b65bb0:
          (*(code *)*puVar8)(plVar9,lVar7 != 0,puVar8[1]);
          lVar11 = *(long *)puVar3;
          lVar12 = param_1[10];
          if (*(int *)(lVar11 + 0xe0) == 0) {
            FUN_028c272c();
            lVar11 = *(long *)puVar3;
          }
          lVar15 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
          if (lVar15 == 0) {
            if (*(int *)(lVar11 + 0xe0) == 0) {
              FUN_028c272c();
              lVar11 = *(long *)puVar3;
            }
            uVar16 = **(undefined8 **)(lVar11 + 0xb8);
            lVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b510);
            System_Predicate_object____ctor_3873ed0(lVar15,uVar16,*(undefined8 *)PTR_DAT_0607b520,0)
            ;
            plVar10 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x10);
            *plVar10 = lVar15;
            thunk_FUN_028d9024(plVar10,lVar15);
          }
          puVar2 = PTR_DAT_0607b4d8;
          if (lVar12 != 0) {
            uVar16 = System_Collections_Generic_List_object___Find_35b3e58
                               (lVar12,lVar15,*(undefined8 *)PTR_DAT_0607b4e8);
            lVar12 = *(long *)puVar2;
            lVar11 = *plVar9;
            uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar13 != 0) {
              piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == *(long *)(lVar12 + 0x20)) {
                  lVar11 = lVar11 + (long)(int)(*piVar14 + (uint)*(ushort *)(lVar12 + 0x50)) * 0x10
                           + 0x138;
                  goto LAB_02b65cbc;
                }
                uVar13 = uVar13 - 1;
                piVar14 = piVar14 + 4;
              } while (uVar13 != 0);
            }
            lVar11 = FUN_028afe54(plVar9);
LAB_02b65cbc:
            lVar11 = thunk_FUN_02863270(*(undefined8 *)(lVar11 + 8),lVar12);
            (**(code **)(lVar11 + 8))(plVar9,param_2,lVar7,uVar16,lVar11);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


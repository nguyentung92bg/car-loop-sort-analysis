/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.JourneyScrollRectContent$$SetObjectSiblingIndex
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent__SetObjectSiblingIndex (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent_o* __this, _GameCore_Modules_Menu_Scripts_Journey_Configuration_Interfaces_IJourneyContainer_o* element, int32_t direction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.JourneyScrollRectContent$$SetObjectSiblingIndex
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent__SetObjectSiblingIndex
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent_o* __this,
   _GameCore_Modules_Menu_Scripts_Journey_Configuration_Interfaces_IJourneyContainer_o* element,
   int32_t direction, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_JourneyScrollRectContent__SetObjectSiblingIndex_2a4cb04
               (long param_1,long *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  
  if ((bRam000000000646e36d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072728);
    FUN_028c25b8(PTR_DAT_0607ac70);
    FUN_028c25b8(PTR_DAT_0607ac78);
    FUN_028c25b8(PTR_DAT_0607ac80);
    FUN_028c25b8(PTR_DAT_0607ac88);
    bRam000000000646e36d = 1;
  }
  lVar4 = *(long *)(param_1 + 0x50);
  if (lVar4 != 0) {
    if (param_3 == 1) {
      System_Collections_Generic_List_object___Insert_35b4640
                (lVar4,0,param_2,*(undefined8 *)PTR_DAT_0607ac80);
    }
    else {
      lVar6 = *(long *)(lVar4 + 0x10);
      lVar8 = *(long *)PTR_DAT_0607ac78;
      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
      if (lVar6 == 0) goto LAB_02b4ccc8;
      uVar2 = *(uint *)(lVar4 + 0x18);
      if (uVar2 < *(uint *)(lVar6 + 0x18)) {
        *(uint *)(lVar4 + 0x18) = uVar2 + 1;
        plVar7 = (long *)(lVar6 + (long)(int)uVar2 * 8 + 0x20);
        *plVar7 = (long)param_2;
        thunk_FUN_028d9024(plVar7,param_2);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar4,param_2,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
      }
    }
    if (param_2 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)PTR_DAT_0607ac70 + 0x130);
      if (*(byte *)(*param_2 + 0x130) < bVar1) {
        bVar3 = true;
      }
      else {
        bVar3 = *(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) !=
                *(long *)PTR_DAT_0607ac70;
      }
      lVar4 = *param_2;
      uVar9 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06072728) {
            puVar5 = (undefined8 *)(lVar4 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_02b4cc90;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_06072728,0);
LAB_02b4cc90:
      lVar4 = (*(code *)*puVar5)(param_2,puVar5[1]);
      if (lVar4 != 0) {
        if (bVar3) {
          if (pcRam0000000006480db0 == (code *)0x0) {
            pcRam0000000006480db0 = (code *)FUN_028c257c(&UNK_012a2b9a);
          }
                    /* WARNING: Could not recover jumptable at 0x059755d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*pcRam0000000006480db0)(lVar4);
          return;
        }
        if (pcRam0000000006480da8 == (code *)0x0) {
          pcRam0000000006480da8 = (code *)FUN_028c257c(&UNK_012a6516);
        }
                    /* WARNING: Could not recover jumptable at 0x05975598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000006480da8)(lVar4);
        return;
      }
    }
  }
LAB_02b4ccc8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


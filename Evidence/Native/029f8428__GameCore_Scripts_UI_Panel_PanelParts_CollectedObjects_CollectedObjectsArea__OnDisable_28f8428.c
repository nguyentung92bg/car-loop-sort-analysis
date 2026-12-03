/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.CollectedObjectsArea$$OnDisable
void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea__OnDisable (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.CollectedObjectsArea$$OnDisable
   void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea__OnDisable
   (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea__OnDisable_28f8428
               (long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar8;
  undefined *puVar7;
  
  if ((bRam000000000646d787 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723f8);
    bRam000000000646d787 = 1;
  }
  lVar8 = *(long *)(param_1 + 0x48);
  if (lVar8 != 0) {
    iVar1 = *(int *)(lVar8 + 0x18);
    *(undefined4 *)(lVar8 + 0x18) = 0;
    *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
    if (iVar1 < 1) {
      return;
    }
    puVar4 = *(undefined8 **)(lVar8 + 0x10);
                    /* try { // try from 029f8480 to 02af8493 has its CatchHandler @ 029f8760 */
    if (puVar4 == (undefined8 *)0x0) {
      thunk_FUN_0284d920(PTR_DAT_060852a8,0,iVar1,0);
      uVar5 = thunk_FUN_0287a350();
      uVar6 = thunk_FUN_0284d920(PTR_DAT_06094ad8);
      System_ArgumentNullException___ctor_4e2348c(uVar5,uVar6,0);
    }
    else {
      if (iVar1 < 0) {
        thunk_FUN_0284d920(PTR_DAT_0608ae90,0,iVar1,0);
        uVar5 = thunk_FUN_0287a350();
        puVar7 = PTR_DAT_060ac7f8;
      }
      else {
        iVar2 = FUN_028b51c8(puVar4,0);
        if (iVar2 < 1) {
          iVar3 = System_Array__get_Length_4ecb62c(puVar4);
          if (-iVar2 <= iVar3 - iVar1) {
            iVar3 = il2cpp_array_element_size(*puVar4);
            (*(code *)PTR_memset_060f2448)
                      ((long)puVar4 + (long)iVar3 * (long)-iVar2 + 0x20,0,(long)(iVar3 * iVar1));
            return;
          }
          thunk_FUN_0284d920(PTR_DAT_0608ae90);
          uVar5 = thunk_FUN_0287a350();
          puVar7 = PTR_DAT_060ac808;
        }
        else {
          thunk_FUN_0284d920(PTR_DAT_0608ae90);
          uVar5 = thunk_FUN_0287a350();
          puVar7 = PTR_DAT_060ac800;
        }
      }
      uVar6 = thunk_FUN_0284d920(puVar7);
      System_IndexOutOfRangeException___ctor_4eae268(uVar5,uVar6,0);
    }
    uVar6 = thunk_FUN_0284d920(PTR_DAT_060ac810);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar5,uVar6);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


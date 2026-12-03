/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$ClearRemainingStatesForPooling
void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__ClearRemainingStatesForPooling (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$ClearRemainingStatesForPooling
   void 
   _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__ClearRemainingStatesForPooling
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__ClearRemainingStatesForPooling_28f34c8
               (undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar8;
  undefined *puVar7;
  
  if ((bRam000000000646d75c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072258);
                    /* try { // try from 029f34f0 to 02af34f3 has its CatchHandler @ 029f3640 */
    FUN_028c25b8(PTR_DAT_06072260);
    FUN_028c25b8(PTR_DAT_06072268);
    bRam000000000646d75c = 1;
  }
                    /* try { // try from 029f3518 to 02af3527 has its CatchHandler @ 029f3654 */
  if ((param_2 != 0) &&
     (lVar3 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2,0), lVar3 != 0))
  {
    iVar8 = *(int *)(lVar3 + 0x18);
    lVar3 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2,0);
    puVar7 = PTR_DAT_06072268;
    while (lVar3 != 0) {
      iVar8 = iVar8 + -1;
      if (iVar8 < 0) {
        iVar8 = *(int *)(lVar3 + 0x18);
        *(undefined4 *)(lVar3 + 0x18) = 0;
        *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
        if (iVar8 < 1) {
          return;
        }
        puVar4 = *(undefined8 **)(lVar3 + 0x10);
                    /* try { // try from 029f35b4 to 02af35c7 has its CatchHandler @ 029f364c */
        if (puVar4 == (undefined8 *)0x0) {
          thunk_FUN_0284d920(PTR_DAT_060852a8,0,iVar8,0);
          uVar5 = thunk_FUN_0287a350();
          uVar6 = thunk_FUN_0284d920(PTR_DAT_06094ad8);
          System_ArgumentNullException___ctor_4e2348c(uVar5,uVar6,0);
        }
        else {
          if (iVar8 < 0) {
            thunk_FUN_0284d920(PTR_DAT_0608ae90,0,iVar8,0);
            uVar5 = thunk_FUN_0287a350();
            puVar7 = PTR_DAT_060ac7f8;
          }
          else {
            iVar1 = FUN_028b51c8(puVar4,0);
            if (iVar1 < 1) {
              iVar2 = System_Array__get_Length_4ecb62c(puVar4);
              if (-iVar1 <= iVar2 - iVar8) {
                iVar2 = il2cpp_array_element_size(*puVar4);
                (*(code *)PTR_memset_060f2448)
                          ((long)puVar4 + (long)iVar2 * (long)-iVar1 + 0x20,0,(long)(iVar2 * iVar8))
                ;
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
      lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar8,*(undefined8 *)puVar7);
      if (lVar3 != 0) {
                    /* try { // try from 029f355c to 02af357b has its CatchHandler @ 029f3648 */
        _Project_Scripts_Gameplay_States_BaseState__StopListeningIfNeeded_28cab34(lVar3,0);
        if (*(long *)(lVar3 + 0x20) != 0) {
          _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c
                    (*(long *)(lVar3 + 0x20),1,0);
        }
      }
      lVar3 = _Project_Scripts_Gameplay_Items_GameUnit__get_States_2b64e00(param_2,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


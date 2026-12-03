/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$InitializeViewParts
void _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__InitializeViewParts (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, System_Type_array* interfaceFilters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.BaseEventButton$$InitializeViewParts
   void _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__InitializeViewParts
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton_o* __this, System_Type_array*
   interfaceFilters, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__InitializeViewParts_2aed4e8
               (long param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long *plStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long *plStack_50;
  
  if ((bRam000000000646e8a3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bc40);
    FUN_028c25b8(PTR_DAT_0607bc48);
    FUN_028c25b8(PTR_DAT_0607bc50);
    FUN_028c25b8(PTR_DAT_0607bc58);
    FUN_028c25b8(PTR_DAT_0607bc60);
    bRam000000000646e8a3 = 1;
  }
  uStack_60 = 0;
  uStack_58 = 0;
  plStack_50 = (long *)0x0;
  lVar3 = *(long *)(param_1 + 0x28);
  if ((lVar3 != 0) && (0 < *(int *)(lVar3 + 0x18))) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_78,lVar3,*(undefined8 *)PTR_DAT_0607bc58);
    puVar1 = PTR_DAT_0607bc48;
    uStack_58 = uStack_70;
    uStack_60 = uStack_78;
    plStack_50 = plStack_68;
LAB_02bed5a0:
    uVar4 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                      (&uStack_60,*(undefined8 *)puVar1);
    plVar2 = plStack_50;
    if ((uVar4 & 1) != 0) {
      if ((param_2 == 0) || (uVar4 = *(ulong *)(param_2 + 0x18), uVar4 == 0)) {
        if (plStack_50 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        (**(code **)(*plStack_50 + 0x198))(plStack_50,*(undefined8 *)(*plStack_50 + 0x1a0));
      }
      else if (0 < (int)uVar4) {
        lVar3 = 0;
        do {
          if ((uint)uVar4 <= (uint)lVar3) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          plVar6 = *(long **)(param_2 + 0x20 + lVar3 * 8);
          uVar5 = System_Object__GetType_4ef697c(plVar2,0);
          if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c(uVar5,uVar5);
          }
          uVar4 = (**(code **)(*plVar6 + 0x298))(plVar6,uVar5,*(undefined8 *)(*plVar6 + 0x2a0));
          if ((uVar4 & 1) != 0) {
            (**(code **)(*plVar2 + 0x198))(plVar2,*(undefined8 *)(*plVar2 + 0x1a0));
            break;
          }
          uVar4 = (ulong)*(uint *)(param_2 + 0x18);
          lVar3 = lVar3 + 1;
        } while ((int)lVar3 < (int)*(uint *)(param_2 + 0x18));
      }
      goto LAB_02bed5a0;
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_60,*(undefined8 *)PTR_DAT_0607bc40);
  }
  return;
}


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.StateView$$SetState
void _GameCore_Modules_LiveEvents_Scripts_UI_Button_StateView__SetState (_GameCore_Modules_LiveEvents_Scripts_UI_Button_StateView_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02bf1658) */
/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.StateView$$SetState
   void _GameCore_Modules_LiveEvents_Scripts_UI_Button_StateView__SetState
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_StateView_o* __this, int32_t state, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_Button_StateView__SetState_2af143c
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  puVar1 = PTR_DAT_0607d720;
  if ((bRam000000000646e8b9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d728);
    FUN_028c25b8(PTR_DAT_060761d8);
    FUN_028c25b8(PTR_DAT_0607d730);
    FUN_028c25b8(PTR_DAT_0607d738);
    FUN_028c25b8(PTR_DAT_060761e0);
    FUN_028c25b8(PTR_DAT_060761e8);
    FUN_028c25b8(PTR_DAT_0607d740);
    FUN_028c25b8(PTR_DAT_060761f0);
    FUN_028c25b8(PTR_DAT_0607d748);
    FUN_028c25b8(PTR_DAT_0607d750);
    FUN_028c25b8(PTR_DAT_0607d758);
    FUN_028c25b8(PTR_DAT_0607d720);
    bRam000000000646e8b9 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  lStack_80 = 0;
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar6,0);
  puVar1 = PTR_DAT_0607d728;
  if (lVar6 != 0) {
    *(undefined4 *)(lVar6 + 0x10) = param_2;
    puVar2 = PTR_DAT_0607d758;
    lVar9 = *(long *)(param_1 + 0x38);
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Comparison_object____ctor_459da58(uVar7,lVar6,*(undefined8 *)puVar2,0);
    if (lVar9 != 0) {
      System_Collections_Generic_List_object___Sort_35b5444
                (lVar9,uVar7,*(undefined8 *)PTR_DAT_0607d750);
      puVar5 = PTR_DAT_0607d738;
      puVar4 = PTR_DAT_0607d730;
      puVar3 = PTR_DAT_060761f0;
      puVar2 = PTR_DAT_060761e0;
      puVar1 = PTR_DAT_060761d8;
      if (*(long *)(param_1 + 0x38) != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_a8,*(long *)(param_1 + 0x38),*(undefined8 *)PTR_DAT_0607d748);
        uStack_68 = uStack_a0;
        uStack_70 = uStack_a8;
        lStack_60 = lStack_98;
        while( true ) {
          uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_70,*(undefined8 *)puVar5);
          lVar9 = lStack_60;
          if ((uVar8 & 1) == 0) {
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_70,*(undefined8 *)puVar4);
            return;
          }
          if (lStack_60 == 0) break;
          if (*(long *)(lStack_60 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_a8,*(long *)(lStack_60 + 0x18),*(undefined8 *)puVar3);
          uStack_88 = uStack_a0;
          uStack_90 = uStack_a8;
          lStack_80 = lStack_98;
          while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                   (&uStack_90,*(undefined8 *)puVar2), (uVar8 & 1) != 0) {
            if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            UnityEngine_GameObject__SetActive_5868b78
                      (lStack_80,*(int *)(lVar9 + 0x10) == *(int *)(lVar6 + 0x10),0);
          }
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_90,*(undefined8 *)puVar1);
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


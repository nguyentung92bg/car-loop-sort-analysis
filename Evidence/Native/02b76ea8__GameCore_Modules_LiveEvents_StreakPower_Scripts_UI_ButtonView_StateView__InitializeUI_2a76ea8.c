/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.ButtonView.StateView$$InitializeUI
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView__InitializeUI (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02bf1658) */
/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.ButtonView.StateView$$InitializeUI
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView__InitializeUI
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView__InitializeUI_2a76ea8
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
                    /* try { // try from 02b76eb4 to 02c76ed3 has its CatchHandler @ 02b76f34 */
  uVar6 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
  puVar1 = PTR_DAT_0607d720;
  if ((bRam000000000646e8b9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d728,uVar6,0);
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
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar1 = PTR_DAT_0607d728;
  if (lVar7 != 0) {
    *(undefined4 *)(lVar7 + 0x10) = uVar6;
    puVar2 = PTR_DAT_0607d758;
    lVar10 = param_1[7];
    uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Comparison_object____ctor_459da58(uVar8,lVar7,*(undefined8 *)puVar2,0);
    if (lVar10 != 0) {
      System_Collections_Generic_List_object___Sort_35b5444
                (lVar10,uVar8,*(undefined8 *)PTR_DAT_0607d750);
      puVar5 = PTR_DAT_0607d738;
      puVar4 = PTR_DAT_0607d730;
      puVar3 = PTR_DAT_060761f0;
      puVar2 = PTR_DAT_060761e0;
      puVar1 = PTR_DAT_060761d8;
      if (param_1[7] != 0) {
        System_Collections_Generic_List_object___GetEnumerator_35b4388
                  (&uStack_a8,param_1[7],*(undefined8 *)PTR_DAT_0607d748);
        uStack_68 = uStack_a0;
        uStack_70 = uStack_a8;
        lStack_60 = lStack_98;
        while( true ) {
          uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_70,*(undefined8 *)puVar5);
          lVar10 = lStack_60;
          if ((uVar9 & 1) == 0) {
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
          while (uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                   (&uStack_90,*(undefined8 *)puVar2), (uVar9 & 1) != 0) {
            if (lStack_80 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            UnityEngine_GameObject__SetActive_5868b78
                      (lStack_80,*(int *)(lVar10 + 0x10) == *(int *)(lVar7 + 0x10),0);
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


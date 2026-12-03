/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$CCCollectAllButOne
void _GameCore_Scripts_SROptions_SROptions__CCCollectAllButOne (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SROptions.SROptions$$CCCollectAllButOne
   void _GameCore_Scripts_SROptions_SROptions__CCCollectAllButOne
   (_GameCore_Scripts_SROptions_SROptions_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_SROptions_SROptions__CCCollectAllButOne_2903eb8(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  
  if ((bRam000000000646d7f3 & 1) == 0) {
                    /* try { // try from 02a03edc to 02b03ef3 has its CatchHandler @ 02a03fd4 */
    FUN_028c25b8(PTR_DAT_06072838);
    FUN_028c25b8(PTR_DAT_06072870);
                    /* try { // try from 02a03ef4 to 02b03fcb has its CatchHandler @ 02a03e5c */
    FUN_028c25b8(PTR_DAT_06072878);
    FUN_028c25b8(PTR_DAT_06072840);
    FUN_028c25b8(PTR_DAT_06072880);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06072888);
    FUN_028c25b8(PTR_DAT_06072890);
    FUN_028c25b8(PTR_DAT_06072898);
    FUN_028c25b8(PTR_DAT_060727a8);
    bRam000000000646d7f3 = 1;
  }
  plVar4 = (long *)_GameCore_Scripts_SROptions_SROptions__get_DebugCardCollection_29028e0();
  if (plVar4 != (long *)0x0) {
    uVar5 = (**(code **)(*plVar4 + 0x2b8))(plVar4,*(undefined8 *)(*plVar4 + 0x2c0));
    if ((uVar5 & 1) != 0) {
      lVar6 = _GameCore_Scripts_SROptions_SROptions__get_DebugCardCollection_29028e0();
      if ((lVar6 != 0) &&
         (lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                            (lVar6,0), puVar1 = PTR_DAT_060727a8, lVar6 != 0)) {
        uVar7 = *(undefined8 *)(lVar6 + 0x18);
        lVar6 = *(long *)PTR_DAT_060727a8;
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar6 = *(long *)puVar1;
        }
        lVar9 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
        if (lVar9 == 0) {
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar1;
          }
                    /* try { // try from 02a03fcc to 02b03fcf has its CatchHandler @ 02a03fd4 */
                    /* try { // try from 02a03fd0 to 02b03feb has its CatchHandler @ 02a03e5c */
          uVar10 = **(undefined8 **)(lVar6 + 0xb8);
                    /* catch() { ... } // from try @ 02a03edc with catch @ 02a03fd4
                       catch() { ... } // from try @ 02a03fcc with catch @ 02a03fd4 */
          lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072840);
          System_Func_object__object____ctor_4a61108(lVar9,uVar10,*(undefined8 *)PTR_DAT_06072890,0)
          ;
          plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
          *plVar4 = lVar9;
          thunk_FUN_028d9024(plVar4,lVar9);
        }
        uVar7 = System_Linq_Enumerable__SelectMany_object__object__3134358
                          (uVar7,lVar9,*(undefined8 *)PTR_DAT_06072838);
        lVar6 = *(long *)puVar1;
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c(lVar6);
          lVar6 = *(long *)puVar1;
        }
        lVar9 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x28);
        if (lVar9 == 0) {
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c(lVar6);
            lVar6 = *(long *)puVar1;
          }
          uVar10 = **(undefined8 **)(lVar6 + 0xb8);
          lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072880);
          System_Func_object__bool____ctor_4a60944(lVar9,uVar10,*(undefined8 *)PTR_DAT_06072898,0);
          plVar4 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x28);
          *plVar4 = lVar9;
          thunk_FUN_028d9024(plVar4,lVar9);
        }
                    /* try { // try from 02a040a8 to 02b04127 has its CatchHandler @ 02a040a8
                       catch() { ... } // from try @ 02a040a8 with catch @ 02a040a8
                       catch() { ... } // from try @ 02a04140 with catch @ 02a040a8
                       catch() { ... } // from try @ 02a04218 with catch @ 02a040a8 */
        uVar7 = System_Linq_Enumerable__Where_object__313c6b0
                          (uVar7,lVar9,*(undefined8 *)PTR_DAT_06072878);
        lVar6 = System_Linq_Enumerable__ToList_object__313bd34
                          (uVar7,*(undefined8 *)PTR_DAT_06072870);
        puVar1 = PTR_DAT_06072888;
        if (lVar6 != 0) {
          if (0 < *(int *)(lVar6 + 0x18) + -1) {
            iVar8 = 0;
            do {
              System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar6,iVar8,*(undefined8 *)puVar1);
              _GameCore_Scripts_SROptions_SROptions__CollectDebugCard_2903988();
              iVar8 = iVar8 + 1;
            } while (iVar8 < *(int *)(lVar6 + 0x18) + -1);
          }
          puVar1 = PTR_DAT_06072460;
          if ((bRam000000000646d7f7 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06072460);
            bRam000000000646d7f7 = 1;
          }
          if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
            _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
            puVar3 = PTR_DAT_060728b8;
            puVar2 = PTR_DAT_060728b0;
            puVar1 = PTR_DAT_060728a8;
            if ((bRam000000000646d7f8 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060728b8);
              FUN_028c25b8(PTR_DAT_060728a8);
              FUN_028c25b8(PTR_DAT_060728b0);
              bRam000000000646d7f8 = 1;
            }
            _GameCore_Scripts_SROptions_SROptions__OnPropertyChanged_2902454
                      (param_1,*(undefined8 *)puVar1);
            _GameCore_Scripts_SROptions_SROptions__OnPropertyChanged_2902454
                      (param_1,*(undefined8 *)puVar2);
            uVar7 = *(undefined8 *)puVar3;
            if ((bRam000000000646d7fd & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0606f3a8);
              bRam000000000646d7fd = 1;
            }
            lVar6 = *(long *)(param_1 + 0x28);
            if (lVar6 != 0) {
              (**(code **)(lVar6 + 0x18))
                        (*(undefined8 *)(lVar6 + 0x40),param_1,uVar7,*(undefined8 *)(lVar6 + 0x28));
            }
            lVar6 = *(long *)(param_1 + 0x30);
            if (lVar6 != 0) {
              uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f3a8);
              System_ComponentModel_PropertyChangedEventArgs___ctor_5514c04(uVar10,uVar7,0);
                    /* WARNING: Could not recover jumptable at 0x02a024f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(lVar6 + 0x18))
                        (*(undefined8 *)(lVar6 + 0x40),param_1,uVar10,*(undefined8 *)(lVar6 + 0x28))
              ;
              return;
            }
            return;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a04140 to 02b04213 has its CatchHandler @ 02a040a8 */
      FUN_028c284c();
    }
  }
  return;
}


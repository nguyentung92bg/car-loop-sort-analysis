/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberContainer$$SetScoreTextUnderlayColor
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__SetScoreTextUnderlayColor (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer_o* __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.Container.MemberContainer$$SetScoreTextUnderlayColor
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__SetScoreTextUnderlayColor
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer_o*
   __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_Container_MemberContainer__SetScoreTextUnderlayColor_2a6624c
               (long param_1,long *param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  long *plVar11;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e46c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a6b8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e46c = 1;
  }
  uVar10 = *(undefined8 *)(param_1 + 0x58);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar10,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (param_2 != (long *)0x0) {
    lVar4 = *param_2;
    plVar11 = *(long **)(param_1 + 0x58);
    uVar2 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar2 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0607a6b8) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar7 + 3) * 0x10 + 0x138);
          goto LAB_02b66328;
        }
        uVar2 = uVar2 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar2 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_0607a6b8,3);
LAB_02b66328:
    uVar2 = (*(code *)*puVar3)(param_2,puVar3[1]);
    if ((uVar2 & 1) == 0) {
      puVar5 = (undefined4 *)(param_1 + 0xc0);
      puVar6 = (undefined4 *)(param_1 + 0xc4);
      puVar8 = (undefined4 *)(param_1 + 200);
      puVar9 = (undefined4 *)(param_1 + 0xcc);
    }
    else {
      puVar5 = (undefined4 *)(param_1 + 0x90);
                    /* try { // try from 02b6633c to 02c6639f has its CatchHandler @ 02b6633c
                       catch() { ... } // from try @ 02b6633c with catch @ 02b6633c
                       catch() { ... } // from try @ 02b66670 with catch @ 02b6633c
                       catch() { ... } // from try @ 02b666c0 with catch @ 02b6633c
                       catch() { ... } // from try @ 02b66718 with catch @ 02b6633c */
      puVar6 = (undefined4 *)(param_1 + 0x94);
      puVar8 = (undefined4 *)(param_1 + 0x98);
      puVar9 = (undefined4 *)(param_1 + 0x9c);
    }
    if (plVar11 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02b6638c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar11 + 0x2a8))
                (*puVar5,*puVar6,*puVar8,*puVar9,plVar11,*(undefined8 *)(*plVar11 + 0x2b0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


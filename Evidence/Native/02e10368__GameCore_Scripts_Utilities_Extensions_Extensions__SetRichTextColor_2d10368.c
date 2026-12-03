/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetRichTextColor
System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__SetRichTextColor (System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Utilities.Extensions.Extensions$$SetRichTextColor
   System_String_o* _GameCore_Scripts_Utilities_Extensions_Extensions__SetRichTextColor
   (System_String_o* text, UnityEngine_Color_o color, const MethodInfo* method); */

void _GameCore_Scripts_Utilities_Extensions_Extensions__SetRichTextColor_2d10368
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5)

{
  undefined *puVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646fb45 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06089b40);
    FUN_028c25b8(PTR_DAT_06089b48);
    FUN_028c25b8(PTR_DAT_06089b38);
    bRam000000000646fb45 = 1;
  }
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)puVar1,5);
  puVar1 = PTR_DAT_06089b40;
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)PTR_DAT_06089b40 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = thunk_FUN_0287a254(*(long *)PTR_DAT_06089b40,*(undefined8 *)(*plVar3 + 0x40));
    if (lVar4 == 0) goto LAB_02e10580;
    lVar4 = *(long *)puVar1;
  }
  if ((int)plVar3[3] != 0) {
    plVar3[4] = lVar4;
    thunk_FUN_028d9024();
    lVar4 = UnityEngine_ColorUtility__ToHtmlStringRGB_58587dc(param_1,param_2,param_3,param_4,0);
    if ((lVar4 != 0) &&
       (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_02e10580:
      uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar6,0);
    }
    puVar1 = PTR_DAT_06089b38;
    if (1 < *(uint *)(plVar3 + 3)) {
      plVar3[5] = lVar4;
      thunk_FUN_028d9024(plVar3 + 5,lVar4);
      lVar4 = *(long *)puVar1;
      if (lVar4 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40));
        if (lVar4 == 0) goto LAB_02e10580;
        lVar4 = *(long *)puVar1;
      }
      if (2 < *(uint *)(plVar3 + 3)) {
        plVar3[6] = lVar4;
        thunk_FUN_028d9024();
        if ((param_5 != 0) &&
           (lVar4 = thunk_FUN_0287a254(param_5,*(undefined8 *)(*plVar3 + 0x40)), lVar4 == 0))
        goto LAB_02e10580;
        puVar1 = PTR_DAT_06089b48;
        if (3 < *(uint *)(plVar3 + 3)) {
          plVar3[7] = param_5;
          thunk_FUN_028d9024(plVar3 + 7,param_5);
          lVar4 = *(long *)puVar1;
          if (lVar4 == 0) {
            lVar4 = 0;
          }
          else {
            lVar4 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40));
            if (lVar4 == 0) goto LAB_02e10580;
            lVar4 = *(long *)puVar1;
          }
          puVar1 = PTR_DAT_060711c8;
          if (4 < *(uint *)(plVar3 + 3)) {
            plVar3[8] = lVar4;
            thunk_FUN_028d9024();
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            puVar1 = PTR_DAT_060711c8;
            if ((bRam000000000646fb40 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060711c8);
              bRam000000000646fb40 = 1;
            }
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c();
            if ((lVar4 != 0) &&
               (System_Text_StringBuilder__Clear_4d43fec(lVar4,0), plVar3 != (long *)0x0)) {
              uVar7 = 0;
              while( true ) {
                lVar4 = plVar3[3];
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                plVar2 = (long *)_GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c
                                           ();
                if ((long)(int)lVar4 <= (long)uVar7) break;
                if (*(uint *)(plVar3 + 3) <= uVar7) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                if (plVar2 == (long *)0x0) goto LAB_02e0e880;
                System_Text_StringBuilder__Append_4d4541c(plVar2,plVar3[uVar7 + 4],0);
                uVar7 = uVar7 + 1;
              }
              if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e0e878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(*plVar2 + 0x168))(plVar2,*(undefined8 *)(*plVar2 + 0x170));
                return;
              }
            }
LAB_02e0e880:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}


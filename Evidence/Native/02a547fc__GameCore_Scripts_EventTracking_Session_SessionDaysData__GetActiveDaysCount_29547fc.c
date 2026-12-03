/* IL2CPP: _GameCore.Scripts.EventTracking.Session.SessionDaysData$$GetActiveDaysCount
int32_t _GameCore_Scripts_EventTracking_Session_SessionDaysData__GetActiveDaysCount (_GameCore_Scripts_EventTracking_Session_SessionDaysData_o* __this, int32_t numberOfDaysToCheck, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Session.SessionDaysData$$GetActiveDaysCount
   int32_t _GameCore_Scripts_EventTracking_Session_SessionDaysData__GetActiveDaysCount
   (_GameCore_Scripts_EventTracking_Session_SessionDaysData_o* __this, int32_t numberOfDaysToCheck,
   const MethodInfo* method); */

int _GameCore_Scripts_EventTracking_Session_SessionDaysData__GetActiveDaysCount_29547fc
              (long param_1,int param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar3 = PTR_DAT_06072e90;
  if ((bRam000000000646dadf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06071140);
    bRam000000000646dadf = 1;
  }
  uStack_60 = 0;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uStack_58 = System_DateTime__get_Now_4e936b0(0);
  uStack_60 = System_DateTime__AddDays_4e91cec((double)-param_2,&uStack_58,0);
  if (*(long *)(param_1 + 0x10) != 0) {
    iVar10 = *(int *)(*(long *)(param_1 + 0x10) + 0x18);
    iVar4 = System_DateTime__get_Year_4e9393c(&uStack_58,0);
    iVar5 = System_DateTime__get_Year_4e9393c(&uStack_60,0);
    puVar2 = PTR_DAT_06071140;
    lVar8 = *(long *)(param_1 + 0x10);
                    /* try { // try from 02a548c0 to 02b54a33 has its CatchHandler @ 02a548c0
                       catch() { ... } // from try @ 02a548c0 with catch @ 02a548c0
                       catch() { ... } // from try @ 02a54adc with catch @ 02a548c0
                       catch() { ... } // from try @ 02a54b9c with catch @ 02a548c0
                       catch() { ... } // from try @ 02a54c30 with catch @ 02a548c0 */
    if (lVar8 != 0) {
      uVar1 = iVar10 - param_2;
      uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
      iVar10 = *(int *)(lVar8 + 0x18) + -1;
      if (iVar10 < (int)uVar1) {
        return 0;
      }
      iVar9 = 0;
      do {
        iVar6 = System_Collections_Generic_List_int___get_Item_358b24c
                          (lVar8,iVar10,*(undefined8 *)puVar2);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar3);
        }
        iVar7 = System_DateTime__get_DayOfYear_4e933a0(&uStack_58,0);
        if (iVar4 == iVar5) {
          if (iVar6 <= iVar7) {
            if (*(long *)(param_1 + 0x10) == 0) break;
            iVar6 = System_Collections_Generic_List_int___get_Item_358b24c
                              (*(long *)(param_1 + 0x10),iVar10,*(undefined8 *)puVar2);
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar3);
            }
            iVar7 = System_DateTime__get_DayOfYear_4e933a0(&uStack_60,0);
            if (iVar7 <= iVar6) {
              iVar9 = iVar9 + 1;
            }
          }
        }
        else {
          if (iVar7 < iVar6) {
            if (*(long *)(param_1 + 0x10) == 0) break;
            iVar6 = System_Collections_Generic_List_int___get_Item_358b24c
                              (*(long *)(param_1 + 0x10),iVar10,*(undefined8 *)puVar2);
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar3);
            }
            iVar7 = System_DateTime__get_DayOfYear_4e933a0(&uStack_60,0);
            if (iVar6 < iVar7) goto LAB_02a549e4;
          }
          iVar9 = iVar9 + 1;
        }
LAB_02a549e4:
        iVar10 = iVar10 + -1;
        if (iVar10 < (int)uVar1) {
          return iVar9;
        }
        lVar8 = *(long *)(param_1 + 0x10);
      } while (lVar8 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}


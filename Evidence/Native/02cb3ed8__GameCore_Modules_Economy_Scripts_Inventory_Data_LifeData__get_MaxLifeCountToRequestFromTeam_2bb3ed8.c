/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.LifeData$$get_MaxLifeCountToRequestFromTeam
int32_t _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData__get_MaxLifeCountToRequestFromTeam (_GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Data.LifeData$$get_MaxLifeCountToRequestFromTeam
   int32_t
   _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData__get_MaxLifeCountToRequestFromTeam
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData_o* __this, const MethodInfo* method);
    */

int _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData__get_MaxLifeCountToRequestFromTeam_2bb3ed8
              (long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  double dVar4;
  float fVar5;
  double dVar6;
  double dStack_38;
  
  puVar2 = PTR_DAT_060727c8;
  if ((bRam000000000646efb7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
                    /* try { // try from 02cb3f14 to 02db3f1f has its CatchHandler @ 02cb450c */
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646efb7 = 1;
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02cb3f30 to 02db3f37 has its CatchHandler @ 02cb4504 */
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
                    /* try { // try from 02cb3f50 to 02db3f73 has its CatchHandler @ 02cb4574 */
    cRam000000000646e0a3 = '\x01';
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
                    /* try { // try from 02cb3f74 to 02db3f8b has its CatchHandler @ 02cb4570 */
                    /* try { // try from 02cb3f8c to 02db3f93 has its CatchHandler @ 02cb4550 */
  if (((lVar3 == 0) ||
      (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078700),
      lVar3 == 0)) ||
     (lVar3 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(lVar3,0), lVar3 == 0
     )) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar5 = *(float *)(lVar3 + 0x20);
  if (cRam000000000646d650 == '\0') {
                    /* try { // try from 02cb3fa8 to 02db3faf has its CatchHandler @ 02cb4564 */
    FUN_028c25b8(PTR_DAT_0606f378);
    cRam000000000646d650 = '\x01';
  }
                    /* try { // try from 02cb3fc4 to 02db3fc7 has its CatchHandler @ 02cb4560 */
  fVar5 = fVar5 * (float)iVar1;
  if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
    FUN_028c272c();
  }
  dVar6 = (double)fVar5;
                    /* try { // try from 02cb3fe0 to 02db3fe7 has its CatchHandler @ 02cb455c */
  dVar4 = (double)FUN_05c86cb0(dVar6,&dStack_38);
  if (0.0 <= fVar5) {
    if (dVar4 != 0.5) {
      dStack_38 = (double)(long)(dVar6 + 0.5);
      goto LAB_02cb4044;
    }
    dVar4 = 1.0;
  }
  else {
    if (dVar4 != -0.5) {
      dStack_38 = (double)(long)(dVar6 + -0.5);
      goto LAB_02cb4044;
    }
                    /* try { // try from 02cb3ffc to 02db3fff has its CatchHandler @ 02cb4558 */
    dVar4 = -1.0;
                    /* try { // try from 02cb4004 to 02db4053 has its CatchHandler @ 02cb456c */
  }
  if (((long)dStack_38 & 1U) != 0) {
    dStack_38 = dStack_38 + dVar4;
  }
LAB_02cb4044:
  iVar1 = -0x80000000;
  if (dStack_38 != INFINITY) {
    iVar1 = (int)dStack_38;
  }
                    /* try { // try from 02cb4068 to 02db406b has its CatchHandler @ 02cb4508 */
                    /* try { // try from 02cb406c to 02db4087 has its CatchHandler @ 02cb4540 */
  return iVar1;
}


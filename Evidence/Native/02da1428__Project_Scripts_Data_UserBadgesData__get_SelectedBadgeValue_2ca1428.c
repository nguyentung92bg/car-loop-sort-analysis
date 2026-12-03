/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$get_SelectedBadgeValue
int32_t _Project_Scripts_Data_UserBadgesData__get_SelectedBadgeValue (_Project_Scripts_Data_UserBadgesData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.UserBadgesData$$get_SelectedBadgeValue
   int32_t _Project_Scripts_Data_UserBadgesData__get_SelectedBadgeValue
   (_Project_Scripts_Data_UserBadgesData_o* __this, const MethodInfo* method); */

undefined4 _Project_Scripts_Data_UserBadgesData__get_SelectedBadgeValue_2ca1428(long param_1)

{
  ulong uVar1;
  undefined4 auStack_8 [2];
  
  auStack_8[0] = 0;
                    /* try { // try from 02da143c to 02ea1443 has its CatchHandler @ 02da1460 */
  uVar1 = _Project_Scripts_Backend_Models_UserBadgeId__TryFromAssetId_2ce8df8
                    (*(undefined8 *)(param_1 + 0x10),auStack_8,0);
                    /* try { // try from 02da1444 to 02ea144b has its CatchHandler @ 02da1000 */
  if ((uVar1 & 1) == 0) {
    auStack_8[0] = 0;
  }
                    /* try { // try from 02da144c to 02ea144f has its CatchHandler @ 02da1458 */
                    /* try { // try from 02da1450 to 02ea147b has its CatchHandler @ 02da1000 */
  return auStack_8[0];
}


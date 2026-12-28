// FUN_ram_000810e8 @ ram:000810e8  (220 bytes)

void FUN_ram_000810e8(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("CRange::CalculateFunction()+++\n");
  iVar1 = FUN_ram_00070ee4(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_ram_00082522(param_1);
    if (iVar1 != 0) {
      FUN_ram_00081fa6(param_1);
    }
    iVar2 = FUN_ram_00082be4(param_1);
    if (iVar2 != 0) {
      FUN_ram_00082a2a(param_1);
    }
    if (((iVar1 != 0) && (iVar2 != 0)) && (*(int *)(param_1 + 0x30) == 2)) {
      CRange_calc_range(param_1);
      FUN_ram_00082f2e(param_1);
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                      (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
    if ((iVar1 != 0) || (iVar1 = FUN_ram_00070ee4(param_1), iVar1 == 1)) {
      FUN_ram_000811c4(param_1);
    }
  }
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("CRange::CalculateFunction()---\n");
  return;
}


/* ---- disassembly ----
ram:000810e8  add -0x10,sp
ram:000810ea  st.w lp,0xc[sp]
ram:000810ee  st.w r27,0x8[sp]
ram:000810f2  st.w r28,0x4[sp]
ram:000810f6  st.w r29,0x0[sp]
ram:000810fa  mov r6,r29
ram:000810fc  mov 0xf,r6
ram:000810fe  movea 0x20,r0,r7
ram:00081102  jarl 0x0002ea78,lp
ram:00081106  mov 0xd70e0,r6
ram:0008110c  jarl 0x0002eac0,lp
ram:00081110  mov 0x1,r28
ram:00081112  mov 0x1,r27
ram:00081114  mov r29,r6
ram:00081116  jarl 0x00070ee4,lp
ram:0008111a  cmp r0,r10
ram:0008111c  bne 0x00081168
ram:0008111e  mov r29,r6
ram:00081120  jarl 0x00082522,lp
ram:00081124  cmp r0,r10
ram:00081126  be 0x00081130
ram:00081128  mov r29,r6
ram:0008112a  jarl 0x00081fa6,lp
ram:0008112e  br 0x00081132
ram:00081130  LAB_ram_00081130: mov 0x0,r28
ram:00081132  LAB_ram_00081132: mov r29,r6
ram:00081134  jarl 0x00082be4,lp
ram:00081138  cmp r0,r10
ram:0008113a  be 0x00081144
ram:0008113c  mov r29,r6
ram:0008113e  jarl 0x00082a2a,lp
ram:00081142  br 0x00081146
ram:00081144  LAB_ram_00081144: mov 0x0,r27
ram:00081146  LAB_ram_00081146: mov r28,r17
ram:00081148  cmp r0,r17
ram:0008114a  be 0x0008119a
ram:0008114c  mov r27,r16
ram:0008114e  cmp r0,r16
ram:00081150  be 0x0008119a
ram:00081152  ld.w 0x30[r29],r15
ram:00081156  cmp 0x2,r15
ram:00081158  bne 0x0008119a
ram:0008115a  mov r29,r6
ram:0008115c  jarl 0x0008154e,lp
ram:00081160  mov r29,r6
ram:00081162  jarl 0x00082f2e,lp
ram:00081166  br 0x0008119a
ram:00081168  LAB_ram_00081168: ld.w 0x64[r29],r10
ram:0008116c  addi 0x70,r10,r10
ram:00081170  ld.h 0x0[r10],r13
ram:00081174  mov r13,r14
ram:00081176  add r29,r14
ram:00081178  mov r14,r6
ram:0008117a  ld.w 0x4[r10],r12
ram:0008117e  mov 0x81186,lp
ram:00081184  jmp [r12]
ram:00081186  cmp r0,r10
ram:00081188  bne 0x00081194
ram:0008118a  mov r29,r6
ram:0008118c  jarl 0x00070ee4,lp
ram:00081190  cmp 0x1,r10
ram:00081192  bne 0x0008119a
ram:00081194  LAB_ram_00081194: mov r29,r6
ram:00081196  jarl 0x000811c4,lp
ram:0008119a  LAB_ram_0008119a: mov 0xf,r6
ram:0008119c  movea 0x20,r0,r7
ram:000811a0  jarl 0x0002ea78,lp
ram:000811a4  mov 0xd7100,r6
ram:000811aa  jarl 0x0002eac0,lp
ram:000811ae  ld.w 0xc[sp],lp
ram:000811b2  ld.w 0x0[sp],r29
ram:000811b6  ld.w 0x4[sp],r28
ram:000811ba  ld.w 0x8[sp],r27
ram:000811be  addi 0x10,sp,sp
ram:000811c2  jmp [lp]
*/

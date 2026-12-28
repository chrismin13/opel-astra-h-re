// FUN_ram_00022cdc @ ram:00022cdc  (180 bytes)

void FUN_ram_00022cdc(int *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[4];
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      if (*(short *)((int)param_1 + 0x26) == 0) {
        param_1[4] = 0;
        (**(code **)(*param_1 + 0x10))(*(undefined4 *)*param_1,3);
      }
    }
    else if (uVar1 < 4) {
      if (*(short *)((int)param_1 + 0x26) == 0) {
        param_1[4] = 0;
        param_1[3] = 0;
        (**(code **)(*param_1 + 0x10))(*(undefined4 *)*param_1,1);
      }
      else if (param_1[4] == 3) {
        FUN_ram_00022d90(param_1,0);
      }
      else {
        FUN_ram_00022d90(param_1,2);
      }
    }
  }
  if (*(short *)(*(int *)*param_1 + 2) == 0) {
    FUN_ram_00022a32(*(undefined4 *)*param_1);
    FUN_ram_0003bc40();
  }
  return;
}


/* ---- disassembly ----
ram:00022cdc  add -0x8,sp
ram:00022cde  st.w lp,0x4[sp]
ram:00022ce2  st.w r29,0x0[sp]
ram:00022ce6  mov r6,r29
ram:00022ce8  ld.w 0x10[r29],r10
ram:00022cec  cmp 0x1,r10
ram:00022cee  bc 0x00022d64
ram:00022cf0  be 0x00022d3e
ram:00022cf2  cmp 0x3,r10
ram:00022cf4  bh 0x00022d64
ram:00022cf6  ld.hu 0x26[r29],r17
ram:00022cfa  cmp r0,r17
ram:00022cfc  bne 0x00022d22
ram:00022cfe  st.w r0,0x10[r29]
ram:00022d02  st.w r0,0xc[r29]
ram:00022d06  ld.w 0x0[r29],r10
ram:00022d0a  ld.w 0x0[r29],r16
ram:00022d0e  ld.w 0x0[r16],r6
ram:00022d12  mov 0x1,r7
ram:00022d14  ld.w 0x10[r10],r15
ram:00022d18  mov 0x22d20,lp
ram:00022d1e  jmp [r15]
ram:00022d20  br 0x00022d64
ram:00022d22  LAB_ram_00022d22: ld.w 0x10[r29],r14
ram:00022d26  cmp 0x3,r14
ram:00022d28  bne 0x00022d34
ram:00022d2a  mov r29,r6
ram:00022d2c  mov 0x0,r7
ram:00022d2e  jarl 0x00022d90,lp
ram:00022d32  br 0x00022d64
ram:00022d34  LAB_ram_00022d34: mov r29,r6
ram:00022d36  mov 0x2,r7
ram:00022d38  jarl 0x00022d90,lp
ram:00022d3c  br 0x00022d64
ram:00022d3e  LAB_ram_00022d3e: ld.hu 0x26[r29],r13
ram:00022d42  cmp r0,r13
ram:00022d44  bne 0x00022d64
ram:00022d46  st.w r0,0x10[r29]
ram:00022d4a  ld.w 0x0[r29],r10
ram:00022d4e  ld.w 0x0[r29],r12
ram:00022d52  ld.w 0x0[r12],r6
ram:00022d56  mov 0x3,r7
ram:00022d58  ld.w 0x10[r10],r11
ram:00022d5c  mov 0x22d64,lp
ram:00022d62  jmp [r11]
ram:00022d64  LAB_ram_00022d64: ld.w 0x0[r29],r10
ram:00022d68  ld.w 0x0[r10],r17
ram:00022d6c  ld.hu 0x2[r17],r16
ram:00022d70  cmp r0,r16
ram:00022d72  bne 0x00022d84
ram:00022d74  ld.w 0x0[r29],r15
ram:00022d78  ld.w 0x0[r15],r6
ram:00022d7c  jarl 0x00022a32,lp
ram:00022d80  jarl 0x0003bc40,lp
ram:00022d84  LAB_ram_00022d84: ld.w 0x4[sp],lp
ram:00022d88  ld.w 0x0[sp],r29
ram:00022d8c  add 0x8,sp
ram:00022d8e  jmp [lp]
*/

// clock_rds_local_time @ ram:00035b4a  (98 bytes)

/* RDS time with its offset */

void clock_rds_local_time(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = clock_rds_time(param_1);
  if (iVar1 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    clock_minutes_to_hm((int)(short)(*(char *)(iVar1 + 6) * 0x1e +
                                    (ushort)*(byte *)(iVar1 + 5) +
                                    (ushort)*(byte *)(iVar1 + 4) * 0x3c),param_2,param_2 + 1);
  }
  return;
}


/* ---- disassembly ----
ram:00035b4a  add -0x8,sp
ram:00035b4c  st.w lp,0x4[sp]
ram:00035b50  st.w r29,0x0[sp]
ram:00035b54  mov r6,r10
ram:00035b56  mov r7,r29
ram:00035b58  mov r10,r6
ram:00035b5a  jarl 0x00035acc,lp
ram:00035b5e  cmp r0,r10
ram:00035b60  be 0x00035b98
ram:00035b62  ld.bu 0x4[r10],r16
ram:00035b66  mulhi 0x3c,r16,r17
ram:00035b6a  ld.bu 0x5[r10],r15
ram:00035b6e  mov r15,r14
ram:00035b70  add r17,r14
ram:00035b72  ld.b 0x6[r10],r13
ram:00035b76  mov r13,r11
ram:00035b78  mul 0x1e,r11,r0
ram:00035b7c  mov r11,r12
ram:00035b7e  mov r12,r10
ram:00035b80  add r14,r10
ram:00035b82  mov r10,r17
ram:00035b84  sxh r17
ram:00035b86  mov r17,r10
ram:00035b88  mov r10,r16
ram:00035b8a  mov r16,r6
ram:00035b8c  mov r29,r7
ram:00035b8e  movea 0x1,r29,r8
ram:00035b92  jarl 0x00035af6,lp
ram:00035b96  br 0x00035ba0
ram:00035b98  LAB_ram_00035b98: st.b r0,0x0[r29]
ram:00035b9c  st.b r0,0x1[r29]
ram:00035ba0  LAB_ram_00035ba0: ld.w 0x4[sp],lp
ram:00035ba4  ld.w 0x0[sp],r29
ram:00035ba8  add 0x8,sp
ram:00035baa  jmp [lp]
*/

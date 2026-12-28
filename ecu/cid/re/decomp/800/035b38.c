// clock_rds_local_time @ ram:00035b38  (98 bytes)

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
ram:00035b38  add -0x8,sp
ram:00035b3a  st.w lp,0x4[sp]
ram:00035b3e  st.w r29,0x0[sp]
ram:00035b42  mov r6,r10
ram:00035b44  mov r7,r29
ram:00035b46  mov r10,r6
ram:00035b48  jarl 0x00035aba,lp
ram:00035b4c  cmp r0,r10
ram:00035b4e  be 0x00035b86
ram:00035b50  ld.bu 0x4[r10],r16
ram:00035b54  mulhi 0x3c,r16,r17
ram:00035b58  ld.bu 0x5[r10],r15
ram:00035b5c  mov r15,r14
ram:00035b5e  add r17,r14
ram:00035b60  ld.b 0x6[r10],r13
ram:00035b64  mov r13,r11
ram:00035b66  mul 0x1e,r11,r0
ram:00035b6a  mov r11,r12
ram:00035b6c  mov r12,r10
ram:00035b6e  add r14,r10
ram:00035b70  mov r10,r17
ram:00035b72  sxh r17
ram:00035b74  mov r17,r10
ram:00035b76  mov r10,r16
ram:00035b78  mov r16,r6
ram:00035b7a  mov r29,r7
ram:00035b7c  movea 0x1,r29,r8
ram:00035b80  jarl 0x00035ae4,lp
ram:00035b84  br 0x00035b8e
ram:00035b86  LAB_ram_00035b86: st.b r0,0x0[r29]
ram:00035b8a  st.b r0,0x1[r29]
ram:00035b8e  LAB_ram_00035b8e: ld.w 0x4[sp],lp
ram:00035b92  ld.w 0x0[sp],r29
ram:00035b96  add 0x8,sp
ram:00035b98  jmp [lp]
*/

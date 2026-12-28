// FUN_ram_00038cf2 @ ram:00038cf2  (252 bytes)

bool FUN_ram_00038cf2(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  for (iVar1 = FUN_ram_0003869c(&DAT_ram_01045134 + param_2 * 8); iVar1 != 0;
      iVar1 = FUN_ram_000386ca(&DAT_ram_01045134 + param_2 * 8,iVar1)) {
    uVar2 = *(int *)(param_1 + 8) - *(int *)(iVar1 + 8);
    if (*(uint *)(iVar1 + 0xc) < uVar2) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(iVar1 + 0xc) - uVar2;
    }
    if (*(uint *)(param_1 + 0xc) < uVar2) break;
  }
  if (iVar1 == 0) {
    FUN_ram_0003857a(&DAT_ram_01045134 + param_2 * 8,param_1);
  }
  else {
    FUN_ram_00038634(&DAT_ram_01045134 + param_2 * 8,iVar1,param_1);
  }
  for (iVar1 = FUN_ram_0003869c(&DAT_ram_01045134 + param_2 * 8); *(int *)(iVar1 + 0x10) == 2;
      iVar1 = FUN_ram_000386ca(&DAT_ram_01045134 + param_2 * 8,iVar1)) {
  }
  return param_1 == iVar1;
}


/* ---- disassembly ----
ram:00038cf2  add -0xc,sp
ram:00038cf4  st.w lp,0x8[sp]
ram:00038cf8  st.w r28,0x4[sp]
ram:00038cfc  st.w r29,0x0[sp]
ram:00038d00  mov r6,r28
ram:00038d02  mov r7,r29
ram:00038d04  mov r29,r16
ram:00038d06  shl 0x3,r16
ram:00038d08  mov r16,r17
ram:00038d0a  mov 0x1045134,r14
ram:00038d10  mov r17,r15
ram:00038d12  add r14,r15
ram:00038d14  mov r15,r6
ram:00038d16  jarl 0x0003869c,lp
ram:00038d1a  mov r10,r9
ram:00038d1c  br 0x00038d5c
ram:00038d1e  LAB_ram_00038d1e: ld.w 0x8[r28],r13
ram:00038d22  ld.w 0x8[r9],r12
ram:00038d26  sub r12,r13
ram:00038d28  ld.w 0xc[r9],r11
ram:00038d2c  cmp r11,r13
ram:00038d2e  bnh 0x00038d34
ram:00038d30  mov 0x0,r10
ram:00038d32  br 0x00038d3a
ram:00038d34  LAB_ram_00038d34: ld.w 0xc[r9],r10
ram:00038d38  sub r13,r10
ram:00038d3a  LAB_ram_00038d3a: ld.w 0xc[r28],r17
ram:00038d3e  cmp r10,r17
ram:00038d40  bc 0x00038d60
ram:00038d42  mov r29,r15
ram:00038d44  shl 0x3,r15
ram:00038d46  mov r15,r16
ram:00038d48  mov 0x1045134,r13
ram:00038d4e  mov r16,r14
ram:00038d50  add r13,r14
ram:00038d52  mov r14,r6
ram:00038d54  mov r9,r7
ram:00038d56  jarl 0x000386ca,lp
ram:00038d5a  mov r10,r9
ram:00038d5c  LAB_ram_00038d5c: cmp r0,r9
ram:00038d5e  bne 0x00038d1e
ram:00038d60  LAB_ram_00038d60: cmp r0,r9
ram:00038d62  be 0x00038d80
ram:00038d64  mov r29,r11
ram:00038d66  shl 0x3,r11
ram:00038d68  mov r11,r12
ram:00038d6a  mov 0x1045134,r17
ram:00038d70  mov r12,r10
ram:00038d72  add r17,r10
ram:00038d74  mov r10,r6
ram:00038d76  mov r9,r7
ram:00038d78  mov r28,r8
ram:00038d7a  jarl 0x00038634,lp
ram:00038d7e  br 0x00038d98
ram:00038d80  LAB_ram_00038d80: mov r29,r15
ram:00038d82  shl 0x3,r15
ram:00038d84  mov r15,r16
ram:00038d86  mov 0x1045134,r13
ram:00038d8c  mov r16,r14
ram:00038d8e  add r13,r14
ram:00038d90  mov r14,r6
ram:00038d92  mov r28,r7
ram:00038d94  jarl 0x0003857a,lp
ram:00038d98  LAB_ram_00038d98: mov r29,r11
ram:00038d9a  shl 0x3,r11
ram:00038d9c  mov r11,r12
ram:00038d9e  mov 0x1045134,r17
ram:00038da4  mov r12,r10
ram:00038da6  add r17,r10
ram:00038da8  mov r10,r6
ram:00038daa  jarl 0x0003869c,lp
ram:00038dae  mov r10,r11
ram:00038db0  br 0x00038dcc
ram:00038db2  LAB_ram_00038db2: mov r29,r15
ram:00038db4  shl 0x3,r15
ram:00038db6  mov r15,r16
ram:00038db8  mov 0x1045134,r13
ram:00038dbe  mov r16,r14
ram:00038dc0  add r13,r14
ram:00038dc2  mov r14,r6
ram:00038dc4  mov r11,r7
ram:00038dc6  jarl 0x000386ca,lp
ram:00038dca  mov r10,r11
ram:00038dcc  LAB_ram_00038dcc: ld.w 0x10[r11],r12
ram:00038dd0  cmp 0x2,r12
ram:00038dd2  be 0x00038db2
ram:00038dd4  cmp r11,r28
ram:00038dd6  setfe r11
ram:00038dda  zxb r11
ram:00038ddc  mov r11,r10
ram:00038dde  ld.w 0x8[sp],lp
ram:00038de2  ld.w 0x0[sp],r29
ram:00038de6  ld.w 0x4[sp],r28
ram:00038dea  add 0xc,sp
ram:00038dec  jmp [lp]
*/

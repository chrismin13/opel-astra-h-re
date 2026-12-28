// FUN_ram_0006bc3e @ ram:0006bc3e  (76 bytes)

undefined4 FUN_ram_0006bc3e(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_ram_0006bc1e();
  if ((iVar1 != 0) && (iVar1 = FUN_ram_0006bc8a(0x84), (&DAT_ram_03ffa174)[iVar1] == 'Z')) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006bc3e  add -0x8,sp
ram:0006bc40  st.w lp,0x4[sp]
ram:0006bc44  st.w r29,0x0[sp]
ram:0006bc48  mov 0x0,r29
ram:0006bc4a  jarl 0x0006bc1e,lp
ram:0006bc4e  mov r10,r11
ram:0006bc50  cmp r0,r11
ram:0006bc52  be 0x0006bc72
ram:0006bc54  movea 0x84,r0,r6
ram:0006bc58  jarl 0x0006bc8a,lp
ram:0006bc5c  mov r10,r11
ram:0006bc5e  mov 0x3ffa174,r12
ram:0006bc64  add r12,r11
ram:0006bc66  ld.bu 0x0[r11],r11
ram:0006bc6a  addi -0x5a,r11,r0
ram:0006bc6e  bne 0x0006bc72
ram:0006bc70  mov 0x1,r29
ram:0006bc72  LAB_ram_0006bc72: mov r29,r17
ram:0006bc74  zxb r17
ram:0006bc76  mov r17,r16
ram:0006bc78  mov r16,r11
ram:0006bc7a  zxb r11
ram:0006bc7c  mov r11,r10
ram:0006bc7e  ld.w 0x4[sp],lp
ram:0006bc82  ld.w 0x0[sp],r29
ram:0006bc86  add 0x8,sp
ram:0006bc88  jmp [lp]
*/

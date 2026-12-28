// FUN_ram_000aae6c @ ram:000aae6c  (244 bytes)

void FUN_ram_000aae6c(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_3 & 0xff;
  iVar2 = (param_1 & 0xff) % 100 + 2000;
  uVar3 = (param_2 & 0xff) % 0xd;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  if (uVar3 < 6) {
    if (uVar3 == 2) {
      iVar1 = FUN_ram_000aabee(iVar2);
      if (iVar1 == 0) {
        uVar4 = uVar4 % 0x1d;
      }
      else {
        uVar4 = uVar4 % 0x1e;
      }
      goto LAB_ram_000aaf2a;
    }
    if (uVar3 != 4) goto LAB_ram_000aaf1c;
  }
  else if (((uVar3 != 6) && (uVar3 != 9)) && (uVar3 != 0x11)) {
LAB_ram_000aaf1c:
    uVar4 = param_3 & 0x1f;
    goto LAB_ram_000aaf2a;
  }
  uVar4 = uVar4 % 0x1f;
LAB_ram_000aaf2a:
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  DAT_ram_010027ec = FUN_ram_000aac80(iVar2,uVar3,uVar4);
  return;
}


/* ---- disassembly ----
ram:000aae6c  add -0x10,sp
ram:000aae6e  st.w lp,0xc[sp]
ram:000aae72  st.w r27,0x8[sp]
ram:000aae76  st.w r28,0x4[sp]
ram:000aae7a  st.w r29,0x0[sp]
ram:000aae7e  zxb r6
ram:000aae80  mov r7,r28
ram:000aae82  zxb r28
ram:000aae84  mov r8,r29
ram:000aae86  zxb r29
ram:000aae88  movea 0x64,r0,r16
ram:000aae8c  mov r6,r15
ram:000aae8e  divh r16,r15,r17
ram:000aae92  addi 0x7d0,r17,r14
ram:000aae96  mov r14,r13
ram:000aae98  zxh r13
ram:000aae9a  mov r13,r27
ram:000aae9c  mov 0xd,r11
ram:000aae9e  mov r28,r10
ram:000aaea0  divh r11,r10,r12
ram:000aaea4  mov r12,r17
ram:000aaea6  zxb r17
ram:000aaea8  mov r17,r7
ram:000aaeaa  mov r7,r28
ram:000aaeac  mov r28,r16
ram:000aaeae  cmp r0,r16
ram:000aaeb0  bne 0x000aaeb4
ram:000aaeb2  mov 0x1,r28
ram:000aaeb4  LAB_ram_000aaeb4: mov r28,r10
ram:000aaeb6  cmp 0x6,r10
ram:000aaeb8  bnc 0x000aaec4
ram:000aaeba  cmp 0x2,r10
ram:000aaebc  be 0x000aaee8
ram:000aaebe  cmp 0x4,r10
ram:000aaec0  bne 0x000aaf1c
ram:000aaec2  br 0x000aaed4
ram:000aaec4  LAB_ram_000aaec4: cmp 0x6,r10
ram:000aaec6  be 0x000aaed4
ram:000aaec8  cmp 0x9,r10
ram:000aaeca  be 0x000aaed4
ram:000aaecc  movea 0x11,r0,r18
ram:000aaed0  cmp r18,r10
ram:000aaed2  bne 0x000aaf1c
ram:000aaed4  LAB_ram_000aaed4: movea 0x1f,r0,r14
ram:000aaed8  mov r29,r13
ram:000aaeda  divh r14,r13,r15
ram:000aaede  mov r15,r12
ram:000aaee0  zxb r12
ram:000aaee2  mov r12,r8
ram:000aaee4  mov r8,r29
ram:000aaee6  br 0x000aaf2a
ram:000aaee8  LAB_ram_000aaee8: mov r27,r11
ram:000aaeea  mov r11,r6
ram:000aaeec  jarl 0x000aabee,lp
ram:000aaef0  cmp r0,r10
ram:000aaef2  be 0x000aaf08
ram:000aaef4  movea 0x1e,r0,r17
ram:000aaef8  mov r29,r16
ram:000aaefa  divh r17,r16,r10
ram:000aaefe  mov r10,r15
ram:000aaf00  zxb r15
ram:000aaf02  mov r15,r10
ram:000aaf04  mov r10,r29
ram:000aaf06  br 0x000aaf2a
ram:000aaf08  LAB_ram_000aaf08: movea 0x1d,r0,r13
ram:000aaf0c  mov r29,r12
ram:000aaf0e  divh r13,r12,r14
ram:000aaf12  mov r14,r11
ram:000aaf14  zxb r11
ram:000aaf16  mov r11,r10
ram:000aaf18  mov r10,r29
ram:000aaf1a  br 0x000aaf2a
ram:000aaf1c  LAB_ram_000aaf1c: andi 0x1f,r29,r10
ram:000aaf20  mov r10,r17
ram:000aaf22  mov r17,r16
ram:000aaf24  zxb r16
ram:000aaf26  mov r16,r8
ram:000aaf28  mov r8,r29
ram:000aaf2a  LAB_ram_000aaf2a: mov r29,r15
ram:000aaf2c  cmp r0,r15
ram:000aaf2e  bne 0x000aaf32
ram:000aaf30  mov 0x1,r29
ram:000aaf32  LAB_ram_000aaf32: mov r27,r14
ram:000aaf34  mov r14,r6
ram:000aaf36  mov r28,r13
ram:000aaf38  mov r13,r7
ram:000aaf3a  mov r29,r12
ram:000aaf3c  mov r12,r8
ram:000aaf3e  jarl 0x000aac80,lp
ram:000aaf42  movhi 0x100,r0,r1
ram:000aaf46  st.w r10,0x27ec[r1]
ram:000aaf4a  ld.w 0xc[sp],lp
ram:000aaf4e  ld.w 0x0[sp],r29
ram:000aaf52  ld.w 0x4[sp],r28
ram:000aaf56  ld.w 0x8[sp],r27
ram:000aaf5a  addi 0x10,sp,sp
ram:000aaf5e  jmp [lp]
*/

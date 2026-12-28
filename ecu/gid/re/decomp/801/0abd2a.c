// FUN_ram_000abd2a @ ram:000abd2a  (244 bytes)

void FUN_ram_000abd2a(uint param_1,uint param_2,uint param_3)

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
      iVar1 = FUN_ram_000abaac(iVar2);
      if (iVar1 == 0) {
        uVar4 = uVar4 % 0x1d;
      }
      else {
        uVar4 = uVar4 % 0x1e;
      }
      goto LAB_ram_000abde8;
    }
    if (uVar3 != 4) goto LAB_ram_000abdda;
  }
  else if (((uVar3 != 6) && (uVar3 != 9)) && (uVar3 != 0x11)) {
LAB_ram_000abdda:
    uVar4 = param_3 & 0x1f;
    goto LAB_ram_000abde8;
  }
  uVar4 = uVar4 % 0x1f;
LAB_ram_000abde8:
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  DAT_ram_010027f0 = FUN_ram_000abb3e(iVar2,uVar3,uVar4);
  return;
}


/* ---- disassembly ----
ram:000abd2a  add -0x10,sp
ram:000abd2c  st.w lp,0xc[sp]
ram:000abd30  st.w r27,0x8[sp]
ram:000abd34  st.w r28,0x4[sp]
ram:000abd38  st.w r29,0x0[sp]
ram:000abd3c  zxb r6
ram:000abd3e  mov r7,r28
ram:000abd40  zxb r28
ram:000abd42  mov r8,r29
ram:000abd44  zxb r29
ram:000abd46  movea 0x64,r0,r16
ram:000abd4a  mov r6,r15
ram:000abd4c  divh r16,r15,r17
ram:000abd50  addi 0x7d0,r17,r14
ram:000abd54  mov r14,r13
ram:000abd56  zxh r13
ram:000abd58  mov r13,r27
ram:000abd5a  mov 0xd,r11
ram:000abd5c  mov r28,r10
ram:000abd5e  divh r11,r10,r12
ram:000abd62  mov r12,r17
ram:000abd64  zxb r17
ram:000abd66  mov r17,r7
ram:000abd68  mov r7,r28
ram:000abd6a  mov r28,r16
ram:000abd6c  cmp r0,r16
ram:000abd6e  bne 0x000abd72
ram:000abd70  mov 0x1,r28
ram:000abd72  LAB_ram_000abd72: mov r28,r10
ram:000abd74  cmp 0x6,r10
ram:000abd76  bnc 0x000abd82
ram:000abd78  cmp 0x2,r10
ram:000abd7a  be 0x000abda6
ram:000abd7c  cmp 0x4,r10
ram:000abd7e  bne 0x000abdda
ram:000abd80  br 0x000abd92
ram:000abd82  LAB_ram_000abd82: cmp 0x6,r10
ram:000abd84  be 0x000abd92
ram:000abd86  cmp 0x9,r10
ram:000abd88  be 0x000abd92
ram:000abd8a  movea 0x11,r0,r18
ram:000abd8e  cmp r18,r10
ram:000abd90  bne 0x000abdda
ram:000abd92  LAB_ram_000abd92: movea 0x1f,r0,r14
ram:000abd96  mov r29,r13
ram:000abd98  divh r14,r13,r15
ram:000abd9c  mov r15,r12
ram:000abd9e  zxb r12
ram:000abda0  mov r12,r8
ram:000abda2  mov r8,r29
ram:000abda4  br 0x000abde8
ram:000abda6  LAB_ram_000abda6: mov r27,r11
ram:000abda8  mov r11,r6
ram:000abdaa  jarl 0x000abaac,lp
ram:000abdae  cmp r0,r10
ram:000abdb0  be 0x000abdc6
ram:000abdb2  movea 0x1e,r0,r17
ram:000abdb6  mov r29,r16
ram:000abdb8  divh r17,r16,r10
ram:000abdbc  mov r10,r15
ram:000abdbe  zxb r15
ram:000abdc0  mov r15,r10
ram:000abdc2  mov r10,r29
ram:000abdc4  br 0x000abde8
ram:000abdc6  LAB_ram_000abdc6: movea 0x1d,r0,r13
ram:000abdca  mov r29,r12
ram:000abdcc  divh r13,r12,r14
ram:000abdd0  mov r14,r11
ram:000abdd2  zxb r11
ram:000abdd4  mov r11,r10
ram:000abdd6  mov r10,r29
ram:000abdd8  br 0x000abde8
ram:000abdda  LAB_ram_000abdda: andi 0x1f,r29,r10
ram:000abdde  mov r10,r17
ram:000abde0  mov r17,r16
ram:000abde2  zxb r16
ram:000abde4  mov r16,r8
ram:000abde6  mov r8,r29
ram:000abde8  LAB_ram_000abde8: mov r29,r15
ram:000abdea  cmp r0,r15
ram:000abdec  bne 0x000abdf0
ram:000abdee  mov 0x1,r29
ram:000abdf0  LAB_ram_000abdf0: mov r27,r14
ram:000abdf2  mov r14,r6
ram:000abdf4  mov r28,r13
ram:000abdf6  mov r13,r7
ram:000abdf8  mov r29,r12
ram:000abdfa  mov r12,r8
ram:000abdfc  jarl 0x000abb3e,lp
ram:000abe00  movhi 0x100,r0,r1
ram:000abe04  st.w r10,0x27f0[r1]
ram:000abe08  ld.w 0xc[sp],lp
ram:000abe0c  ld.w 0x0[sp],r29
ram:000abe10  ld.w 0x4[sp],r28
ram:000abe14  ld.w 0x8[sp],r27
ram:000abe18  addi 0x10,sp,sp
ram:000abe1c  jmp [lp]
*/

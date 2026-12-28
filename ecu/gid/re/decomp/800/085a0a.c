// FUN_ram_00085a0a @ ram:00085a0a  (190 bytes)

undefined4 FUN_ram_00085a0a(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 uStack_36;
  char cStack_35;
  undefined1 auStack_34 [40];
  
  uVar2 = 0;
  pcVar3 = (code *)0x0;
  if (param_2 == 0) {
    pcVar3 = FUN_ram_0002991a;
  }
  else if (param_2 == 1) {
    pcVar3 = FUN_ram_00029bba;
  }
  else if (param_2 < 3) {
    pcVar3 = FUN_ram_00029a6a;
  }
  else if (param_2 == 3) {
    pcVar3 = FUN_ram_00029d0a;
  }
  if (pcVar3 == (code *)0x0) {
    FUN_ram_000bcaae(auStack_34,"assert failed line %d \n ",0x417);
    FUN_ram_0002ee84(auStack_34);
    uVar2 = 0;
  }
  else {
    (*pcVar3)(&cStack_35,&uStack_36);
    iVar1 = (int)cStack_35;
    if (((-1 < iVar1 << 0x1d) && (-1 < iVar1 << 0x1e)) && (-1 < iVar1 << 0x1b)) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00085a0a  addi -0x38,sp,sp
ram:00085a0e  st.w lp,0x34[sp]
ram:00085a12  st.w r28,0x30[sp]
ram:00085a16  st.w r29,0x2c[sp]
ram:00085a1a  mov 0x0,r28
ram:00085a1c  movhi 0xd,r0,r11
ram:00085a20  ld.b 0x6f00[r11],r11
ram:00085a24  mov 0x0,r29
ram:00085a26  mov r7,r10
ram:00085a28  cmp 0x1,r10
ram:00085a2a  bc 0x00085a36
ram:00085a2c  be 0x00085a3e
ram:00085a2e  cmp 0x3,r10
ram:00085a30  bc 0x00085a46
ram:00085a32  be 0x00085a4e
ram:00085a34  br 0x00085a54
ram:00085a36  LAB_ram_00085a36: mov 0x2991a,r29
ram:00085a3c  br 0x00085a54
ram:00085a3e  LAB_ram_00085a3e: mov 0x29bba,r29
ram:00085a44  br 0x00085a54
ram:00085a46  LAB_ram_00085a46: mov 0x29a6a,r29
ram:00085a4c  br 0x00085a54
ram:00085a4e  LAB_ram_00085a4e: mov 0x29d0a,r29
ram:00085a54  LAB_ram_00085a54: cmp r0,r29
ram:00085a56  bne 0x00085a7a
ram:00085a58  movea 0x4,sp,r6
ram:00085a5c  mov 0xd6f04,r7
ram:00085a62  movea 0x417,r0,r8
ram:00085a66  jarl 0x000bcaae,lp
ram:00085a6a  movea 0x4,sp,r6
ram:00085a6e  jarl 0x0002ee84,lp
ram:00085a72  mov r28,r17
ram:00085a74  mov r17,r11
ram:00085a76  zxb r11
ram:00085a78  br 0x00085ab4
ram:00085a7a  LAB_ram_00085a7a: movea 0x3,sp,r6
ram:00085a7e  movea 0x2,sp,r7
ram:00085a82  mov 0x85a8a,lp
ram:00085a88  jmp [r29]
ram:00085a8a  ld.b 0x3[sp],r11
ram:00085a8e  mov r11,r16
ram:00085a90  shl 0x1d,r16
ram:00085a92  shr 0x1f,r16
ram:00085a94  cmp r0,r16
ram:00085a96  bne 0x00085aae
ram:00085a98  mov r11,r15
ram:00085a9a  shl 0x1e,r15
ram:00085a9c  shr 0x1f,r15
ram:00085a9e  cmp r0,r15
ram:00085aa0  bne 0x00085aae
ram:00085aa2  mov r11,r14
ram:00085aa4  shl 0x1b,r14
ram:00085aa6  shr 0x1f,r14
ram:00085aa8  cmp r0,r14
ram:00085aaa  bne 0x00085aae
ram:00085aac  mov 0x1,r28
ram:00085aae  LAB_ram_00085aae: mov r28,r13
ram:00085ab0  mov r13,r11
ram:00085ab2  zxb r11
ram:00085ab4  LAB_ram_00085ab4: mov r11,r10
ram:00085ab6  ld.w 0x34[sp],lp
ram:00085aba  ld.w 0x2c[sp],r29
ram:00085abe  ld.w 0x30[sp],r28
ram:00085ac2  addi 0x38,sp,sp
ram:00085ac6  jmp [lp]
*/

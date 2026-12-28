// FUN_ram_000863d0 @ ram:000863d0  (190 bytes)

undefined4 FUN_ram_000863d0(undefined4 param_1,uint param_2)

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
    pcVar3 = FUN_ram_00029952;
  }
  else if (param_2 == 1) {
    pcVar3 = FUN_ram_00029bf2;
  }
  else if (param_2 < 3) {
    pcVar3 = FUN_ram_00029aa2;
  }
  else if (param_2 == 3) {
    pcVar3 = FUN_ram_00029d42;
  }
  if (pcVar3 == (code *)0x0) {
    FUN_ram_000bd96e(auStack_34,"assert failed line %d \n ",0x417);
    FUN_ram_0002ebe2(auStack_34);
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
ram:000863d0  addi -0x38,sp,sp
ram:000863d4  st.w lp,0x34[sp]
ram:000863d8  st.w r28,0x30[sp]
ram:000863dc  st.w r29,0x2c[sp]
ram:000863e0  mov 0x0,r28
ram:000863e2  movhi 0xe,r0,r11
ram:000863e6  ld.b -0x7e88[r11],r11
ram:000863ea  mov 0x0,r29
ram:000863ec  mov r7,r10
ram:000863ee  cmp 0x1,r10
ram:000863f0  bc 0x000863fc
ram:000863f2  be 0x00086404
ram:000863f4  cmp 0x3,r10
ram:000863f6  bc 0x0008640c
ram:000863f8  be 0x00086414
ram:000863fa  br 0x0008641a
ram:000863fc  LAB_ram_000863fc: mov 0x29952,r29
ram:00086402  br 0x0008641a
ram:00086404  LAB_ram_00086404: mov 0x29bf2,r29
ram:0008640a  br 0x0008641a
ram:0008640c  LAB_ram_0008640c: mov 0x29aa2,r29
ram:00086412  br 0x0008641a
ram:00086414  LAB_ram_00086414: mov 0x29d42,r29
ram:0008641a  LAB_ram_0008641a: cmp r0,r29
ram:0008641c  bne 0x00086440
ram:0008641e  movea 0x4,sp,r6
ram:00086422  mov 0xd817c,r7
ram:00086428  movea 0x417,r0,r8
ram:0008642c  jarl 0x000bd96e,lp
ram:00086430  movea 0x4,sp,r6
ram:00086434  jarl 0x0002ebe2,lp
ram:00086438  mov r28,r17
ram:0008643a  mov r17,r11
ram:0008643c  zxb r11
ram:0008643e  br 0x0008647a
ram:00086440  LAB_ram_00086440: movea 0x3,sp,r6
ram:00086444  movea 0x2,sp,r7
ram:00086448  mov 0x86450,lp
ram:0008644e  jmp [r29]
ram:00086450  ld.b 0x3[sp],r11
ram:00086454  mov r11,r16
ram:00086456  shl 0x1d,r16
ram:00086458  shr 0x1f,r16
ram:0008645a  cmp r0,r16
ram:0008645c  bne 0x00086474
ram:0008645e  mov r11,r15
ram:00086460  shl 0x1e,r15
ram:00086462  shr 0x1f,r15
ram:00086464  cmp r0,r15
ram:00086466  bne 0x00086474
ram:00086468  mov r11,r14
ram:0008646a  shl 0x1b,r14
ram:0008646c  shr 0x1f,r14
ram:0008646e  cmp r0,r14
ram:00086470  bne 0x00086474
ram:00086472  mov 0x1,r28
ram:00086474  LAB_ram_00086474: mov r28,r13
ram:00086476  mov r13,r11
ram:00086478  zxb r11
ram:0008647a  LAB_ram_0008647a: mov r11,r10
ram:0008647c  ld.w 0x34[sp],lp
ram:00086480  ld.w 0x2c[sp],r29
ram:00086484  ld.w 0x30[sp],r28
ram:00086488  addi 0x38,sp,sp
ram:0008648c  jmp [lp]
*/

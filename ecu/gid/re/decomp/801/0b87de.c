// FUN_ram_000b87de @ ram:000b87de  (110 bytes)

void FUN_ram_000b87de(int param_1,int param_2)

{
  if ((((DAT_ram_01045dd2 <= param_2) && (param_2 <= DAT_ram_01045dd6)) &&
      (DAT_ram_01045dd0 <= param_1)) && (param_1 <= DAT_ram_01045dd4)) {
    if ((DAT_ram_01045dd8 & 1) == 0) {
      (**(code **)(DAT_ram_01045e14 + 0x24))(param_1,param_2,DAT_ram_01045dcd);
    }
    else {
      (**(code **)(DAT_ram_01045e14 + 0x28))();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b87de  add -0x4,sp
ram:000b87e0  st.w lp,0x0[sp]
ram:000b87e4  movhi 0x104,r0,r12
ram:000b87e8  movea 0x5dcc,r12,r12
ram:000b87ec  ld.h 0x6[r12],r17
ram:000b87f0  cmp r17,r7
ram:000b87f2  blt 0x000b8844
ram:000b87f4  ld.h 0xa[r12],r16
ram:000b87f8  cmp r16,r7
ram:000b87fa  bgt 0x000b8844
ram:000b87fc  ld.h 0x4[r12],r15
ram:000b8800  cmp r15,r6
ram:000b8802  blt 0x000b8844
ram:000b8804  ld.h 0x8[r12],r14
ram:000b8808  cmp r14,r6
ram:000b880a  bgt 0x000b8844
ram:000b880c  ld.b 0xc[r12],r13
ram:000b8810  shr 0x1,r13
ram:000b8812  bnc 0x000b8828
ram:000b8814  ld.w 0x48[r12],r17
ram:000b8818  movhi 0xc,r0,lp
ram:000b881c  ld.w 0x28[r17],r17
ram:000b8820  movea -0x77da,lp,lp
ram:000b8824  jmp [r17]
ram:000b8826  br 0x000b8844
ram:000b8828  LAB_ram_000b8828: ld.b 0x1[r12],r16
ram:000b882c  ld.w 0x48[r12],r15
ram:000b8830  movhi 0xc,r0,lp
ram:000b8834  andi 0xff,r16,r16
ram:000b8838  ld.w 0x24[r15],r15
ram:000b883c  mov r16,r8
ram:000b883e  movea -0x77bc,lp,lp
ram:000b8842  jmp [r15]
ram:000b8844  LAB_ram_000b8844: ld.w 0x0[sp],lp
ram:000b8848  add 0x4,sp
ram:000b884a  jmp [lp]
*/

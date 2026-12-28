// gl_line_style_skip @ ram:000b0d06  (166 bytes)

/* True when this pixel of a dashed or dotted line is a gap */

bool gl_line_style_skip(int param_1)

{
  bool bVar1;
  int iVar2;
  
  if (DAT_ram_010d4ff2 == 0) {
LAB_ram_000b0da2:
    bVar1 = false;
  }
  else {
    if (DAT_ram_010d4ff2 == 1) {
      param_1 = param_1 + 6;
      return (int)(param_1 - ((param_1 >> 0x1f & 0xfU) + param_1 & 0xfffffff0)) < 0xc;
    }
    if (DAT_ram_010d4ff2 < 3) {
      return (int)(param_1 - ((param_1 >> 0x1f & 3U) + param_1 & 0xfffffffc)) < 2;
    }
    if (DAT_ram_010d4ff2 == 3) {
      iVar2 = smod_32(0x14,param_1);
      if (0xb < iVar2) {
        return iVar2 - 0x10U < 2;
      }
    }
    else {
      if (DAT_ram_010d4ff2 != 4) goto LAB_ram_000b0da2;
      iVar2 = smod_32(0x18,param_1);
      if ((0xb < iVar2) && (1 < iVar2 - 0x10U)) {
        return iVar2 - 0x14U < 2;
      }
    }
    bVar1 = true;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000b0d06  add -0x4,sp
ram:000b0d08  st.w lp,0x0[sp]
ram:000b0d0c  movhi 0x10d,r0,r10
ram:000b0d10  ld.b 0x4ff2[r10],r10
ram:000b0d14  andi 0xff,r10,r10
ram:000b0d18  cmp 0x1,r10
ram:000b0d1a  bc 0x000b0da2
ram:000b0d1c  be 0x000b0d2a
ram:000b0d1e  cmp 0x3,r10
ram:000b0d20  bc 0x000b0d46
ram:000b0d22  be 0x000b0d5e
ram:000b0d24  cmp 0x4,r10
ram:000b0d26  be 0x000b0d7a
ram:000b0d28  br 0x000b0da2
ram:000b0d2a  LAB_ram_000b0d2a: addi 0x6,r6,r10
ram:000b0d2e  mov r10,r17
ram:000b0d30  sar 0x1f,r17
ram:000b0d32  andi 0xf,r17,r14
ram:000b0d36  add r10,r14
ram:000b0d38  mov -0x10,r13
ram:000b0d3a  and r13,r14
ram:000b0d3c  sub r14,r10
ram:000b0d3e  cmp 0xc,r10
ram:000b0d40  setflt r10
ram:000b0d44  br 0x000b0da4
ram:000b0d46  LAB_ram_000b0d46: mov r6,r10
ram:000b0d48  sar 0x1f,r10
ram:000b0d4a  andi 0x3,r10,r10
ram:000b0d4e  add r6,r10
ram:000b0d50  mov -0x4,r11
ram:000b0d52  and r11,r10
ram:000b0d54  sub r10,r6
ram:000b0d56  cmp 0x2,r6
ram:000b0d58  setflt r10
ram:000b0d5c  br 0x000b0da4
ram:000b0d5e  LAB_ram_000b0d5e: mov r6,r7
ram:000b0d60  movea 0x14,r0,r6
ram:000b0d64  jarl 0x000bb85a,lp
ram:000b0d68  mov r10,r6
ram:000b0d6a  cmp 0xc,r6
ram:000b0d6c  blt 0x000b0d9e
ram:000b0d6e  addi -0x10,r6,r12
ram:000b0d72  cmp 0x2,r12
ram:000b0d74  setfc r10
ram:000b0d78  br 0x000b0da4
ram:000b0d7a  LAB_ram_000b0d7a: mov r6,r7
ram:000b0d7c  movea 0x18,r0,r6
ram:000b0d80  jarl 0x000bb85a,lp
ram:000b0d84  mov r10,r6
ram:000b0d86  cmp 0xc,r6
ram:000b0d88  blt 0x000b0d9e
ram:000b0d8a  addi -0x10,r6,r11
ram:000b0d8e  cmp 0x2,r11
ram:000b0d90  bc 0x000b0d9e
ram:000b0d92  addi -0x14,r6,r10
ram:000b0d96  cmp 0x2,r10
ram:000b0d98  setfc r10
ram:000b0d9c  br 0x000b0da4
ram:000b0d9e  LAB_ram_000b0d9e: mov 0x1,r10
ram:000b0da0  br 0x000b0da4
ram:000b0da2  LAB_ram_000b0da2: mov 0x0,r10
ram:000b0da4  LAB_ram_000b0da4: ld.w 0x0[sp],lp
ram:000b0da8  add 0x4,sp
ram:000b0daa  jmp [lp]
*/

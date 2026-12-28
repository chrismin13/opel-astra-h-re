// FUN_ram_000a177c @ ram:000a177c  (284 bytes)

void FUN_ram_000a177c(char *param_1)

{
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  byte local_8;
  byte local_7;
  char local_6;
  
  local_c = 0x46;
  local_b = 2;
  local_a = 3;
  local_9 = 2;
  local_8 = (byte)((int)((byte)param_1[1] & 0x1f) >> 2) | *param_1 << 3;
  local_7 = param_1[2] & 0x3fU | param_1[1] << 6;
  local_6 = param_1[3];
  if (param_1[4] == 'A') {
    DAT_ram_01002454 = 7;
    FUN_ram_000abd0e(DAT_ram_01002450,&local_c,7);
    FUN_ram_00022a5e(&DAT_ram_010714e4,&DAT_ram_0100244c);
  }
  else {
    DAT_ram_01002464 = 7;
    FUN_ram_000abd0e(DAT_ram_01002460,&local_c,7);
    FUN_ram_00022a5e(&DAT_ram_01071520,&DAT_ram_0100245c);
  }
  FUN_ram_0003a638(0xde,0,0);
  return;
}


/* ---- disassembly ----
ram:000a177c  add -0xc,sp
ram:000a177e  st.w lp,0x8[sp]
ram:000a1782  movea 0x46,r0,r17
ram:000a1786  st.b r17,0x0[sp]
ram:000a178a  movea 0x0,sp,r15
ram:000a178e  addi 0x1,r15,r16
ram:000a1792  mov 0x2,r14
ram:000a1794  st.b r14,0x0[r16]
ram:000a1798  movea 0x0,sp,r12
ram:000a179c  addi 0x2,r12,r13
ram:000a17a0  mov 0x3,r11
ram:000a17a2  st.b r11,0x0[r13]
ram:000a17a6  movea 0x0,sp,r17
ram:000a17aa  addi 0x3,r17,r10
ram:000a17ae  mov 0x2,r16
ram:000a17b0  st.b r16,0x0[r10]
ram:000a17b4  movea 0x0,sp,r14
ram:000a17b8  addi 0x4,r14,r15
ram:000a17bc  ld.bu 0x0[r6],r13
ram:000a17c0  mov r13,r12
ram:000a17c2  shl 0x3,r12
ram:000a17c4  ld.bu 0x1[r6],r11
ram:000a17c8  andi 0x1f,r11,r10
ram:000a17cc  mov r10,r17
ram:000a17ce  sar 0x2,r17
ram:000a17d0  mov r17,r16
ram:000a17d2  or r12,r16
ram:000a17d4  mov r16,r14
ram:000a17d6  zxb r14
ram:000a17d8  st.b r14,0x0[r15]
ram:000a17dc  movea 0x0,sp,r12
ram:000a17e0  addi 0x5,r12,r13
ram:000a17e4  ld.bu 0x1[r6],r11
ram:000a17e8  mov r11,r10
ram:000a17ea  shl 0x6,r10
ram:000a17ec  ld.bu 0x2[r6],r17
ram:000a17f0  andi 0x3f,r17,r16
ram:000a17f4  mov r16,r15
ram:000a17f6  or r10,r15
ram:000a17f8  mov r15,r14
ram:000a17fa  zxb r14
ram:000a17fc  st.b r14,0x0[r13]
ram:000a1800  movea 0x0,sp,r12
ram:000a1804  addi 0x6,r12,r13
ram:000a1808  ld.bu 0x3[r6],r11
ram:000a180c  st.b r11,0x0[r13]
ram:000a1810  ld.bu 0x4[r6],r10
ram:000a1814  addi -0x41,r10,r0
ram:000a1818  bne 0x000a1850
ram:000a181a  mov 0x7,r17
ram:000a181c  movhi 0x100,r0,r1
ram:000a1820  st.h r17,0x2454[r1]
ram:000a1824  movhi 0x100,r0,r6
ram:000a1828  ld.w 0x2450[r6],r6
ram:000a182c  movea 0x0,sp,r7
ram:000a1830  movhi 0x100,r0,r16
ram:000a1834  ld.hu 0x2454[r16],r16
ram:000a1838  mov r16,r8
ram:000a183a  jarl 0x000abd0e,lp
ram:000a183e  mov 0x10714e4,r6
ram:000a1844  mov 0x100244c,r7
ram:000a184a  jarl 0x00022a5e,lp
ram:000a184e  br 0x000a1884
ram:000a1850  LAB_ram_000a1850: mov 0x7,r15
ram:000a1852  movhi 0x100,r0,r1
ram:000a1856  st.h r15,0x2464[r1]
ram:000a185a  movhi 0x100,r0,r6
ram:000a185e  ld.w 0x2460[r6],r6
ram:000a1862  movea 0x0,sp,r7
ram:000a1866  movhi 0x100,r0,r14
ram:000a186a  ld.hu 0x2464[r14],r14
ram:000a186e  mov r14,r8
ram:000a1870  jarl 0x000abd0e,lp
ram:000a1874  mov 0x1071520,r6
ram:000a187a  mov 0x100245c,r7
ram:000a1880  jarl 0x00022a5e,lp
ram:000a1884  LAB_ram_000a1884: movea 0xde,r0,r6
ram:000a1888  mov 0x0,r7
ram:000a188a  mov 0x0,r8
ram:000a188c  jarl 0x0003a638,lp
ram:000a1890  ld.w 0x8[sp],lp
ram:000a1894  add 0xc,sp
ram:000a1896  jmp [lp]
*/

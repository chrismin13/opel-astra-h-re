// diag_10 @ ram:0001b72e  (174 bytes)

/* Service 10: 02 = no new fault codes, 03 = let device controls run with fault codes on; answer 50
    */

undefined4 diag_10(void)

{
  char cVar1;
  
  if (*(short *)(DAT_ram_01083938 + 8) != 2) {
    return 0x212;
  }
  cVar1 = *(char *)(*(int *)(DAT_ram_01083938 + 4) + 1);
  if (cVar1 == '\x02') {
    DAT_ram_0108395e = '\x01';
  }
  else {
    if (cVar1 != '\x03') {
      return 0x212;
    }
    if (DAT_ram_0108395e != '\0') {
      return 0x222;
    }
    DAT_ram_01083963 = 1;
  }
  DAT_ram_0108394e = 0x1f9;
  *DAT_ram_01083980 = **(byte **)(DAT_ram_01083938 + 4) | 0x40;
  DAT_ram_0108398b = 1;
  DAT_ram_01083984 = 1;
  return 0x300;
}


/* ---- disassembly ----
ram:0001b72e  movhi 0x108,r0,r17
ram:0001b732  ld.w 0x3938[r17],r17
ram:0001b736  ld.hu 0x8[r17],r16
ram:0001b73a  cmp 0x2,r16
ram:0001b73c  be 0x0001b744
ram:0001b73e  movea 0x212,r0,r11
ram:0001b742  br 0x0001b7d8
ram:0001b744  LAB_ram_0001b744: movhi 0x108,r0,r14
ram:0001b748  ld.w 0x3938[r14],r14
ram:0001b74c  ld.w 0x4[r14],r15
ram:0001b750  add 0x1,r15
ram:0001b752  ld.bu 0x0[r15],r10
ram:0001b756  cmp 0x2,r10
ram:0001b758  be 0x0001b760
ram:0001b75a  cmp 0x3,r10
ram:0001b75c  be 0x0001b76c
ram:0001b75e  br 0x0001b78a
ram:0001b760  LAB_ram_0001b760: mov 0x1,r13
ram:0001b762  movhi 0x108,r0,r1
ram:0001b766  st.b r13,0x395e[r1]
ram:0001b76a  br 0x0001b790
ram:0001b76c  LAB_ram_0001b76c: movhi 0x108,r0,r12
ram:0001b770  ld.bu 0x395e[r12],r12
ram:0001b774  cmp r0,r12
ram:0001b776  be 0x0001b77e
ram:0001b778  movea 0x222,r0,r11
ram:0001b77c  br 0x0001b7d8
ram:0001b77e  LAB_ram_0001b77e: mov 0x1,r11
ram:0001b780  movhi 0x108,r0,r1
ram:0001b784  st.b r11,0x3963[r1]
ram:0001b788  br 0x0001b790
ram:0001b78a  LAB_ram_0001b78a: movea 0x212,r0,r11
ram:0001b78e  br 0x0001b7d8
ram:0001b790  LAB_ram_0001b790: movea 0x1f9,r0,r10
ram:0001b794  movhi 0x108,r0,r1
ram:0001b798  st.h r10,0x394e[r1]
ram:0001b79c  movhi 0x108,r0,r17
ram:0001b7a0  ld.w 0x3980[r17],r17
ram:0001b7a4  movhi 0x108,r0,r16
ram:0001b7a8  ld.w 0x3938[r16],r16
ram:0001b7ac  ld.w 0x4[r16],r15
ram:0001b7b0  ld.bu 0x0[r15],r14
ram:0001b7b4  ori 0x40,r14,r13
ram:0001b7b8  mov r13,r12
ram:0001b7ba  zxb r12
ram:0001b7bc  st.b r12,0x0[r17]
ram:0001b7c0  mov 0x1,r11
ram:0001b7c2  movhi 0x108,r0,r1
ram:0001b7c6  st.h r11,0x3984[r1]
ram:0001b7ca  mov 0x1,r10
ram:0001b7cc  movhi 0x108,r0,r1
ram:0001b7d0  st.b r10,0x398b[r1]
ram:0001b7d4  movea 0x300,r0,r11
ram:0001b7d8  LAB_ram_0001b7d8: mov r11,r10
ram:0001b7da  jmp [lp]
*/

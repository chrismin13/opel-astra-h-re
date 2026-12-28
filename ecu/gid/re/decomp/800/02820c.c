// FUN_ram_0002820c @ ram:0002820c  (176 bytes)

byte * FUN_ram_0002820c(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar3 = DAT_ram_01045a1d & 0x40;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c4 >> 6;
  *param_2 = DAT_ram_01045004 >> 7;
  *param_1 = (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002820c  mov 0x0,r9
ram:0002820e  mov 0x1045a0f,r16
ram:00028214  addi 0xe,r16,r17
ram:00028218  ld.bu 0x0[r17],r14
ram:0002821c  andi 0x40,r14,r15
ram:00028220  cmp r0,r15
ram:00028222  be 0x00028228
ram:00028224  mov 0x1,r10
ram:00028226  br 0x0002822a
ram:00028228  LAB_ram_00028228: mov 0x0,r10
ram:0002822a  LAB_ram_0002822a: mov r9,r13
ram:0002822c  movea 0xfd,r0,r18
ram:00028230  and r18,r13
ram:00028232  andi 0x1,r10,r12
ram:00028236  shl 0x1,r12
ram:00028238  or r12,r13
ram:0002823a  mov r13,r9
ram:0002823c  zxb r9
ram:0002823e  movhi 0x104,r0,r10
ram:00028242  ld.bu 0x5a08[r10],r10
ram:00028246  mov r10,r11
ram:00028248  shr 0x5,r11
ram:0002824a  mov r11,r17
ram:0002824c  zxb r17
ram:0002824e  andi 0x1,r17,r16
ram:00028252  cmp r0,r16
ram:00028254  setfe r10
ram:00028258  mov r9,r15
ram:0002825a  movea 0xdf,r0,r18
ram:0002825e  and r18,r15
ram:00028260  andi 0x1,r10,r14
ram:00028264  shl 0x5,r14
ram:00028266  or r14,r15
ram:00028268  mov r15,r9
ram:0002826a  zxb r9
ram:0002826c  mov 0x10459b6,r12
ram:00028272  addi 0xe,r12,r13
ram:00028276  ld.bu 0x0[r13],r10
ram:0002827a  mov r10,r11
ram:0002827c  shr 0x6,r11
ram:0002827e  mov r11,r17
ram:00028280  zxb r17
ram:00028282  andi 0x1,r17,r16
ram:00028286  cmp r0,r16
ram:00028288  setfe r10
ram:0002828c  mov r9,r15
ram:0002828e  movea 0xfe,r0,r18
ram:00028292  and r18,r15
ram:00028294  andi 0x1,r10,r14
ram:00028298  or r14,r15
ram:0002829a  mov r15,r9
ram:0002829c  zxb r9
ram:0002829e  movhi 0x104,r0,r13
ram:000282a2  ld.bu 0x5004[r13],r13
ram:000282a6  mov r13,r12
ram:000282a8  shl 0x18,r12
ram:000282aa  shr 0x1f,r12
ram:000282ac  mov r12,r13
ram:000282ae  st.b r13,0x0[r7]
ram:000282b2  st.b r9,0x0[r6]
ram:000282b6  mov r6,r11
ram:000282b8  mov r11,r10
ram:000282ba  jmp [lp]
*/

// FUN_ram_000a1222 @ ram:000a1222  (188 bytes)

void FUN_ram_000a1222(void)

{
  uint uVar1;
  int iVar2;
  byte local_c;
  byte bStack_b;
  ushort uStack_a;
  
  FUN_ram_0002aaec(&local_c,&bStack_b);
  DAT_ram_0104580a = DAT_ram_0104580a & 0xf9 | (bStack_b & 3) << 1;
  FUN_ram_000120a4(7);
  iVar2 = (int)(char)DAT_ram_01045809;
  if ((local_c & 2) == 0) {
    DAT_ram_01045809 = DAT_ram_01045809 | 2;
  }
  else {
    DAT_ram_01045809 = DAT_ram_01045809 & 0xfd;
  }
  if (-((iVar2 << 0x1e) >> 0x1f) != (uint)((local_c & 2) == 0)) {
    FUN_ram_000120a4(7);
  }
  FUN_ram_0002aa06(&local_c,&uStack_a);
  uVar1 = FUN_ram_000193b2();
  FUN_ram_0001934c(uStack_a);
  if (uVar1 != uStack_a) {
    FUN_ram_000120a4(7);
  }
  return;
}


/* ---- disassembly ----
ram:000a1222  add -0xc,sp
ram:000a1224  st.w lp,0x8[sp]
ram:000a1228  st.w r29,0x4[sp]
ram:000a122c  movea 0x0,sp,r6
ram:000a1230  movea 0x1,sp,r7
ram:000a1234  jarl 0x0002aaec,lp
ram:000a1238  ld.bu 0x1[sp],r17
ram:000a123c  movhi 0x104,r0,r16
ram:000a1240  ld.b 0x580a[r16],r16
ram:000a1244  movea 0xf9,r0,r18
ram:000a1248  and r18,r16
ram:000a124a  andi 0x3,r17,r15
ram:000a124e  shl 0x1,r15
ram:000a1250  or r15,r16
ram:000a1252  movhi 0x104,r0,r1
ram:000a1256  st.b r16,0x580a[r1]
ram:000a125a  mov 0x7,r6
ram:000a125c  jarl 0x000120a4,lp
ram:000a1260  mov 0x0,r10
ram:000a1262  movhi 0x104,r0,r14
ram:000a1266  ld.b 0x5809[r14],r14
ram:000a126a  shl 0x1e,r14
ram:000a126c  shr 0x1f,r14
ram:000a126e  tst1 0x1,0x0[sp]
ram:000a1272  setfe r13
ram:000a1276  cmp r13,r14
ram:000a1278  be 0x000a127c
ram:000a127a  mov 0x1,r10
ram:000a127c  LAB_ram_000a127c: tst1 0x1,0x0[sp]
ram:000a1280  bne 0x000a128c
ram:000a1282  movhi 0x104,r0,r1
ram:000a1286  set1 0x1,0x5809[r1]
ram:000a128a  br 0x000a1294
ram:000a128c  LAB_ram_000a128c: movhi 0x104,r0,r1
ram:000a1290  clr1 0x1,0x5809[r1]
ram:000a1294  LAB_ram_000a1294: mov r10,r12
ram:000a1296  cmp r0,r12
ram:000a1298  be 0x000a12a0
ram:000a129a  mov 0x7,r6
ram:000a129c  jarl 0x000120a4,lp
ram:000a12a0  LAB_ram_000a12a0: movea 0x0,sp,r6
ram:000a12a4  movea 0x2,sp,r7
ram:000a12a8  jarl 0x0002aa06,lp
ram:000a12ac  mov 0x0,r29
ram:000a12ae  jarl 0x000193b2,lp
ram:000a12b2  ld.hu 0x2[sp],r11
ram:000a12b6  cmp r11,r10
ram:000a12b8  be 0x000a12bc
ram:000a12ba  mov 0x1,r29
ram:000a12bc  LAB_ram_000a12bc: ld.hu 0x2[sp],r11
ram:000a12c0  mov r11,r6
ram:000a12c2  jarl 0x0001934c,lp
ram:000a12c6  mov r29,r10
ram:000a12c8  cmp r0,r10
ram:000a12ca  be 0x000a12d2
ram:000a12cc  mov 0x7,r6
ram:000a12ce  jarl 0x000120a4,lp
ram:000a12d2  LAB_ram_000a12d2: ld.w 0x8[sp],lp
ram:000a12d6  ld.w 0x4[sp],r29
ram:000a12da  add 0xc,sp
ram:000a12dc  jmp [lp]
*/

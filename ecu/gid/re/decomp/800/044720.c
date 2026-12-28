// dpid_16_display_flags @ ram:00044720  (314 bytes)

/* DPID 16 builder */

void dpid_16_display_flags(undefined1 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  short local_10;
  short sStack_e;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar2 = FUN_ram_00042984();
  FUN_ram_00047c2e(iVar2 + 10,&local_10);
  *param_1 = (char)((uint)(int)local_10 / 10);
  iVar2 = FUN_ram_00042984();
  FUN_ram_00047c38(iVar2 + 10,&sStack_e);
  param_1[1] = (char)((uint)(int)sStack_e / 10);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  uVar3 = FUN_ram_0009e864();
  bVar1 = FUN_ram_0009e94c(uVar3);
  param_1[6] = bVar1 & 3;
  iVar2 = FUN_ram_00042984();
  if (*(char *)(iVar2 + 0xb5) != '\0') {
    param_1[6] = param_1[6] | 4;
  }
  iVar2 = FUN_ram_00042984();
  if ((*(char *)(iVar2 + 0xb4) == '\0') ||
     (iVar2 = FUN_ram_00042984(), *(char *)(iVar2 + 0x11c) != '\0')) {
    bVar1 = 0;
  }
  else {
    bVar1 = 8;
  }
  param_1[6] = param_1[6] | bVar1;
  if (DAT_ram_010089b4 == 0) {
    param_1[6] = param_1[6] | 0x10;
  }
  if (DAT_ram_010089b8 == 0) {
    param_1[6] = param_1[6] | 0x40;
  }
  if (DAT_ram_010089bc == 2) {
    param_1[6] = param_1[6] | 0x80;
  }
  return;
}


/* ---- disassembly ----
ram:00044720  add -0x10,sp
ram:00044722  st.w lp,0xc[sp]
ram:00044726  st.w r28,0x8[sp]
ram:0004472a  st.w r29,0x4[sp]
ram:0004472e  mov r6,r29
ram:00044730  st.b r0,0x0[r29]
ram:00044734  addi 0x1,r29,r17
ram:00044738  st.b r0,0x0[r17]
ram:0004473c  jarl 0x00042984,lp
ram:00044740  movea 0xa,r10,r6
ram:00044744  movea 0x0,sp,r7
ram:00044748  jarl 0x00047c2e,lp
ram:0004474c  ld.h 0x0[sp],r16
ram:00044750  mov 0xa,r14
ram:00044752  mov r16,r13
ram:00044754  divh r14,r13
ram:00044756  mov r13,r15
ram:00044758  mov r15,r12
ram:0004475a  zxb r12
ram:0004475c  st.b r12,0x0[r29]
ram:00044760  jarl 0x00042984,lp
ram:00044764  movea 0xa,r10,r6
ram:00044768  movea 0x2,sp,r7
ram:0004476c  jarl 0x00047c38,lp
ram:00044770  addi 0x1,r29,r11
ram:00044774  ld.h 0x2[sp],r10
ram:00044778  mov 0xa,r16
ram:0004477a  mov r10,r15
ram:0004477c  divh r16,r15
ram:0004477e  mov r15,r17
ram:00044780  mov r17,r14
ram:00044782  zxb r14
ram:00044784  st.b r14,0x0[r11]
ram:00044788  addi 0x2,r29,r13
ram:0004478c  st.b r0,0x0[r13]
ram:00044790  addi 0x3,r29,r12
ram:00044794  st.b r0,0x0[r12]
ram:00044798  addi 0x4,r29,r11
ram:0004479c  st.b r0,0x0[r11]
ram:000447a0  addi 0x5,r29,r10
ram:000447a4  st.b r0,0x0[r10]
ram:000447a8  addi 0x6,r29,r28
ram:000447ac  jarl 0x0009e864,lp
ram:000447b0  mov r10,r6
ram:000447b2  jarl 0x0009e94c,lp
ram:000447b6  zxb r10
ram:000447b8  andi 0x3,r10,r10
ram:000447bc  zxb r10
ram:000447be  st.b r10,0x0[r28]
ram:000447c2  jarl 0x00042984,lp
ram:000447c6  ld.bu 0xb5[r10],r10
ram:000447ca  cmp r0,r10
ram:000447cc  be 0x000447d8
ram:000447ce  addi 0x6,r29,r17
ram:000447d2  mov r17,r16
ram:000447d4  set1 0x2,0x0[r16]
ram:000447d8  LAB_ram_000447d8: jarl 0x00042984,lp
ram:000447dc  ld.bu 0xb4[r10],r10
ram:000447e0  cmp r0,r10
ram:000447e2  be 0x000447f4
ram:000447e4  jarl 0x00042984,lp
ram:000447e8  ld.bu 0x11c[r10],r10
ram:000447ec  cmp r0,r10
ram:000447ee  bne 0x000447f4
ram:000447f0  mov 0x8,r10
ram:000447f2  br 0x000447f6
ram:000447f4  LAB_ram_000447f4: mov 0x0,r10
ram:000447f6  LAB_ram_000447f6: mov r10,r15
ram:000447f8  addi 0x6,r29,r14
ram:000447fc  ld.bu 0x0[r14],r13
ram:00044800  or r15,r13
ram:00044802  st.b r13,0x0[r14]
ram:00044806  movhi 0x101,r0,r12
ram:0004480a  ld.w -0x764c[r12],r12
ram:0004480e  cmp r0,r12
ram:00044810  bne 0x0004481c
ram:00044812  addi 0x6,r29,r11
ram:00044816  mov r11,r10
ram:00044818  set1 0x4,0x0[r10]
ram:0004481c  LAB_ram_0004481c: movhi 0x101,r0,r17
ram:00044820  ld.w -0x7648[r17],r17
ram:00044824  cmp r0,r17
ram:00044826  bne 0x00044832
ram:00044828  addi 0x6,r29,r16
ram:0004482c  mov r16,r15
ram:0004482e  set1 0x6,0x0[r15]
ram:00044832  LAB_ram_00044832: movhi 0x101,r0,r14
ram:00044836  ld.w -0x7644[r14],r14
ram:0004483a  cmp 0x2,r14
ram:0004483c  bne 0x00044848
ram:0004483e  addi 0x6,r29,r13
ram:00044842  mov r13,r12
ram:00044844  set1 0x7,0x0[r12]
ram:00044848  LAB_ram_00044848: ld.w 0xc[sp],lp
ram:0004484c  ld.w 0x4[sp],r29
ram:00044850  ld.w 0x8[sp],r28
ram:00044854  addi 0x10,sp,sp
ram:00044858  jmp [lp]
*/

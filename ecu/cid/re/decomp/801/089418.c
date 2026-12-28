// CFuCC_LoadHealCounters @ ram:00089418  (516 bytes)

/* EEPROM 0x304-0x323, six 5-bit counters per 32 bits */

void CFuCC_LoadHealCounters(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  byte local_2c [2];
  undefined2 uStack_2a;
  
  param_3 = param_3 & 0xff;
  eeprom_read(0x304,local_2c,0x20);
  uVar2 = 0;
  uVar1 = 0;
  while ((uVar1 < 8 && (uVar2 < param_3))) {
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) = local_2c[uVar1 * 4] & 0x1f;
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)((uint)((int)*(short *)(local_2c + uVar1 * 4) << 0x16) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)(((uint)local_2c[uVar1 * 4 + 1] << 0x19) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)((uint)(*(int *)(local_2c + uVar1 * 4) << 0xc) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)((uint)((int)*(short *)(local_2c + uVar1 * 4 + 2) << 0x17) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (uVar2 < param_3) {
      if (*(int *)(uVar2 * 0x18 + param_2 + 8) != 0) {
        *(byte *)(*(int *)(uVar2 * 0x18 + param_2 + 8) + 0x11) =
             (byte)(((uint)local_2c[uVar1 * 4 + 3] << 0x1a) >> 0x1b);
      }
      uVar2 = uVar2 + 1 & 0xff;
    }
    uVar1 = uVar1 + 1 & 0xff;
  }
  return;
}


/* ---- disassembly ----
ram:00089418  addi -0x2c,sp,sp
ram:0008941c  st.w lp,0x28[sp]
ram:00089420  st.w r28,0x24[sp]
ram:00089424  st.w r29,0x20[sp]
ram:00089428  mov r7,r29
ram:0008942a  mov r8,r28
ram:0008942c  zxb r28
ram:0008942e  movea 0x0,sp,r10
ram:00089432  mov r10,r7
ram:00089434  movea 0x304,r0,r6
ram:00089438  movea 0x20,r0,r8
ram:0008943c  jarl 0x000694b0,lp
ram:00089440  mov 0x0,r9
ram:00089442  mov 0x0,r8
ram:00089444  jr 0x000895f6
ram:00089448  LAB_ram_00089448: mov r9,r17
ram:0008944a  mov r28,r16
ram:0008944c  cmp r16,r17
ram:0008944e  bnc 0x0008948c
ram:00089450  mulhi 0x18,r9,r15
ram:00089454  mov r15,r14
ram:00089456  add r29,r14
ram:00089458  ld.w 0x8[r14],r13
ram:0008945c  cmp r0,r13
ram:0008945e  be 0x00089488
ram:00089460  mulhi 0x18,r9,r12
ram:00089464  mov r12,r11
ram:00089466  add r29,r11
ram:00089468  ld.w 0x8[r11],r11
ram:0008946c  mov r8,r17
ram:0008946e  shl 0x2,r17
ram:00089470  mov r17,r10
ram:00089472  movea 0x0,sp,r15
ram:00089476  mov r10,r16
ram:00089478  add r15,r16
ram:0008947a  ld.bu 0x0[r16],r14
ram:0008947e  andi 0x1f,r14,r14
ram:00089482  mov r14,r10
ram:00089484  st.b r10,0x11[r11]
ram:00089488  LAB_ram_00089488: add 0x1,r9
ram:0008948a  zxb r9
ram:0008948c  LAB_ram_0008948c: mov r9,r13
ram:0008948e  mov r28,r12
ram:00089490  cmp r12,r13
ram:00089492  bnc 0x000894d2
ram:00089494  mulhi 0x18,r9,r11
ram:00089498  mov r11,r10
ram:0008949a  add r29,r10
ram:0008949c  ld.w 0x8[r10],r17
ram:000894a0  cmp r0,r17
ram:000894a2  be 0x000894ce
ram:000894a4  mulhi 0x18,r9,r16
ram:000894a8  mov r16,r15
ram:000894aa  add r29,r15
ram:000894ac  ld.w 0x8[r15],r15
ram:000894b0  mov r8,r13
ram:000894b2  shl 0x2,r13
ram:000894b4  mov r13,r14
ram:000894b6  movea 0x0,sp,r11
ram:000894ba  mov r14,r12
ram:000894bc  add r11,r12
ram:000894be  ld.h 0x0[r12],r17
ram:000894c2  mov r17,r16
ram:000894c4  shl 0x16,r16
ram:000894c6  shr 0x1b,r16
ram:000894c8  mov r16,r10
ram:000894ca  st.b r10,0x11[r15]
ram:000894ce  LAB_ram_000894ce: add 0x1,r9
ram:000894d0  zxb r9
ram:000894d2  LAB_ram_000894d2: mov r9,r15
ram:000894d4  mov r28,r14
ram:000894d6  cmp r14,r15
ram:000894d8  bnc 0x0008951a
ram:000894da  mulhi 0x18,r9,r13
ram:000894de  mov r13,r12
ram:000894e0  add r29,r12
ram:000894e2  ld.w 0x8[r12],r11
ram:000894e6  cmp r0,r11
ram:000894e8  be 0x00089516
ram:000894ea  mulhi 0x18,r9,r10
ram:000894ee  mov r10,r17
ram:000894f0  add r29,r17
ram:000894f2  ld.w 0x8[r17],r10
ram:000894f6  mov r8,r15
ram:000894f8  shl 0x2,r15
ram:000894fa  mov r15,r16
ram:000894fc  movea 0x0,sp,r13
ram:00089500  mov r16,r14
ram:00089502  add r13,r14
ram:00089504  ld.bu 0x1[r14],r12
ram:00089508  mov r12,r11
ram:0008950a  shl 0x19,r11
ram:0008950c  shr 0x1b,r11
ram:0008950e  mov r11,r12
ram:00089510  mov r12,r11
ram:00089512  st.b r11,0x11[r10]
ram:00089516  LAB_ram_00089516: add 0x1,r9
ram:00089518  zxb r9
ram:0008951a  LAB_ram_0008951a: mov r9,r10
ram:0008951c  mov r28,r17
ram:0008951e  cmp r17,r10
ram:00089520  bnc 0x00089562
ram:00089522  mulhi 0x18,r9,r16
ram:00089526  mov r16,r15
ram:00089528  add r29,r15
ram:0008952a  ld.w 0x8[r15],r14
ram:0008952e  cmp r0,r14
ram:00089530  be 0x0008955e
ram:00089532  mulhi 0x18,r9,r13
ram:00089536  mov r13,r12
ram:00089538  add r29,r12
ram:0008953a  ld.w 0x8[r12],r12
ram:0008953e  mov r8,r10
ram:00089540  shl 0x2,r10
ram:00089542  mov r10,r11
ram:00089544  movea 0x0,sp,r16
ram:00089548  mov r11,r17
ram:0008954a  add r16,r17
ram:0008954c  ld.w 0x0[r17],r14
ram:00089550  mov r14,r13
ram:00089552  shl 0xc,r13
ram:00089554  shr 0x1b,r13
ram:00089556  mov r13,r15
ram:00089558  mov r15,r10
ram:0008955a  st.b r10,0x11[r12]
ram:0008955e  LAB_ram_0008955e: add 0x1,r9
ram:00089560  zxb r9
ram:00089562  LAB_ram_00089562: mov r9,r12
ram:00089564  mov r28,r11
ram:00089566  cmp r11,r12
ram:00089568  bnc 0x000895aa
ram:0008956a  mulhi 0x18,r9,r10
ram:0008956e  mov r10,r17
ram:00089570  add r29,r17
ram:00089572  ld.w 0x8[r17],r16
ram:00089576  cmp r0,r16
ram:00089578  be 0x000895a6
ram:0008957a  mulhi 0x18,r9,r15
ram:0008957e  mov r15,r14
ram:00089580  add r29,r14
ram:00089582  ld.w 0x8[r14],r14
ram:00089586  mov r8,r12
ram:00089588  shl 0x2,r12
ram:0008958a  mov r12,r13
ram:0008958c  movea 0x0,sp,r10
ram:00089590  mov r13,r11
ram:00089592  add r10,r11
ram:00089594  ld.h 0x2[r11],r16
ram:00089598  mov r16,r15
ram:0008959a  shl 0x17,r15
ram:0008959c  shr 0x1b,r15
ram:0008959e  mov r15,r17
ram:000895a0  mov r17,r10
ram:000895a2  st.b r10,0x11[r14]
ram:000895a6  LAB_ram_000895a6: add 0x1,r9
ram:000895a8  zxb r9
ram:000895aa  LAB_ram_000895aa: mov r9,r14
ram:000895ac  mov r28,r13
ram:000895ae  cmp r13,r14
ram:000895b0  bnc 0x000895f2
ram:000895b2  mulhi 0x18,r9,r12
ram:000895b6  mov r12,r11
ram:000895b8  add r29,r11
ram:000895ba  ld.w 0x8[r11],r10
ram:000895be  cmp r0,r10
ram:000895c0  be 0x000895ee
ram:000895c2  mulhi 0x18,r9,r17
ram:000895c6  mov r17,r16
ram:000895c8  add r29,r16
ram:000895ca  ld.w 0x8[r16],r16
ram:000895ce  mov r8,r14
ram:000895d0  shl 0x2,r14
ram:000895d2  mov r14,r15
ram:000895d4  movea 0x0,sp,r12
ram:000895d8  mov r15,r13
ram:000895da  add r12,r13
ram:000895dc  ld.bu 0x3[r13],r11
ram:000895e0  mov r11,r10
ram:000895e2  shl 0x1a,r10
ram:000895e4  shr 0x1b,r10
ram:000895e6  mov r10,r11
ram:000895e8  mov r11,r10
ram:000895ea  st.b r10,0x11[r16]
ram:000895ee  LAB_ram_000895ee: add 0x1,r9
ram:000895f0  zxb r9
ram:000895f2  LAB_ram_000895f2: add 0x1,r8
ram:000895f4  zxb r8
ram:000895f6  LAB_ram_000895f6: mov r8,r17
ram:000895f8  cmp 0x8,r17
ram:000895fa  bc 0x000895fe
ram:000895fc  br 0x0008960a
ram:000895fe  LAB_ram_000895fe: mov r9,r16
ram:00089600  mov r28,r15
ram:00089602  cmp r15,r16
ram:00089604  bnc 0x0008960a
ram:00089606  jr 0x00089448
ram:0008960a  LAB_ram_0008960a: ld.w 0x28[sp],lp
ram:0008960e  ld.w 0x20[sp],r29
ram:00089612  ld.w 0x24[sp],r28
ram:00089616  addi 0x2c,sp,sp
ram:0008961a  jmp [lp]
*/

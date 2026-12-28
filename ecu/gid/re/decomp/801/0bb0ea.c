// FUN_ram_000bb0ea @ ram:000bb0ea  (478 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_000bb0ea(void)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  int local_48;
  int iStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined1 auStack_24 [4];
  short sStack_20;
  undefined4 auStack_1c [2];
  int *piStack_14;
  
  uVar4 = 0;
  FUN_ram_000bb64e(&iStack_3c);
  FUN_ram_000baeee(auStack_24);
  if (((DAT_ram_010460b0 != iStack_3c) || (DAT_ram_010460b4 != iStack_38)) ||
     ((_DAT_ram_010460b8 & 0xff) != (uStack_34 & 0xff))) {
    sStack_20 = FUN_ram_000baf92(&iStack_3c);
    iVar2 = FUN_ram_000bafc2((int)sStack_20);
    if (iVar2 != 0) {
      if (((_DAT_ram_010460b8 & 0xff) != (uStack_34 & 0xff)) && (sStack_20 != 0)) {
        psVar3 = (short *)FUN_ram_000bb8f4((int)sStack_20);
        uStack_40 = (char)uStack_34;
        local_48 = iStack_3c - *psVar3;
        iStack_44 = iStack_38 - psVar3[1];
        uStack_3f = DAT_ram_010460b8;
        auStack_1c[0] = 0x11;
        piStack_14 = &local_48;
        FUN_ram_000bcbba((int)sStack_20,auStack_1c);
      }
      if (DAT_ram_010460b8 != '\0' || (char)uStack_34 != '\0') {
        auStack_1c[0] = 0xc;
        uVar4 = 1;
        if ((DAT_ram_010460a4 != sStack_20) && (DAT_ram_010460a4 != 0)) {
          if ((char)uStack_34 == '\0') {
            uStack_28 = uStack_28 & 0xffffff00;
            iStack_30 = DAT_ram_010460b0;
            iStack_2c = DAT_ram_010460b4;
            piStack_14 = &iStack_30;
          }
          else {
            piStack_14 = (int *)0x0;
          }
          FUN_ram_000bb088((int)DAT_ram_010460a4,auStack_1c);
          DAT_ram_010460a4 = 0;
        }
        if (sStack_20 != 0) {
          iStack_30 = iStack_3c;
          iStack_2c = iStack_38;
          uStack_28 = uStack_34;
          sVar1 = sStack_20;
          if ((uStack_34 & 0xff) == 0) {
            if (DAT_ram_01046c8f != '\0') {
              thunk_FUN_ram_000bcd4e();
            }
            sVar1 = 0;
          }
          piStack_14 = &iStack_30;
          DAT_ram_010460a4 = sVar1;
          FUN_ram_000bb088((int)sStack_20,auStack_1c);
        }
      }
    }
    DAT_ram_010460b0 = iStack_3c;
    DAT_ram_010460b4 = iStack_38;
    _DAT_ram_010460b8 = uStack_34;
  }
  FUN_ram_000baeb6(auStack_24);
  return uVar4;
}


/* ---- disassembly ----
ram:000bb0ea  addi -0x48,sp,sp
ram:000bb0ee  st.w lp,0x44[sp]
ram:000bb0f2  st.w r28,0x3c[sp]
ram:000bb0f6  st.w r29,0x38[sp]
ram:000bb0fa  movhi 0x104,r0,r29
ram:000bb0fe  st.w r27,0x40[sp]
ram:000bb102  mov 0x0,r27
ram:000bb104  movea 0xc,sp,r6
ram:000bb108  jarl 0x000bb64e,lp
ram:000bb10c  movea 0x24,sp,r6
ram:000bb110  jarl 0x000baeee,lp
ram:000bb114  ld.w 0xc[sp],r17
ram:000bb118  ld.w 0x60b0[r29],r16
ram:000bb11c  movea 0x60b0,r29,r29
ram:000bb120  cmp r17,r16
ram:000bb122  bne 0x000bb148
ram:000bb124  ld.w 0x4[r29],r14
ram:000bb128  ld.w 0x10[sp],r15
ram:000bb12c  cmp r15,r14
ram:000bb12e  bne 0x000bb148
ram:000bb130  ld.b 0x8[r29],r13
ram:000bb134  ld.b 0x14[sp],r12
ram:000bb138  andi 0xff,r13,r13
ram:000bb13c  andi 0xff,r12,r12
ram:000bb140  cmp r12,r13
ram:000bb142  bne 0x000bb148
ram:000bb144  jr 0x000bb2a8
ram:000bb148  LAB_ram_000bb148: movea 0xc,sp,r6
ram:000bb14c  jarl 0x000baf92,lp
ram:000bb150  st.h r10,0x28[sp]
ram:000bb154  ld.h 0x28[sp],r6
ram:000bb158  jarl 0x000bafc2,lp
ram:000bb15c  cmp r0,r10
ram:000bb15e  bne 0x000bb164
ram:000bb160  jr 0x000bb290
ram:000bb164  LAB_ram_000bb164: ld.b 0x8[r29],r10
ram:000bb168  ld.b 0x14[sp],r17
ram:000bb16c  andi 0xff,r10,r10
ram:000bb170  andi 0xff,r17,r17
ram:000bb174  cmp r17,r10
ram:000bb176  be 0x000bb1ce
ram:000bb178  ld.h 0x28[sp],r16
ram:000bb17c  cmp r0,r16
ram:000bb17e  be 0x000bb1ce
ram:000bb180  ld.h 0x28[sp],r6
ram:000bb184  jarl 0x000bb8f4,lp
ram:000bb188  ld.b 0x14[sp],r14
ram:000bb18c  mov r10,r11
ram:000bb18e  ld.h 0x0[r11],r12
ram:000bb192  ld.w 0xc[sp],r10
ram:000bb196  st.b r14,0x8[sp]
ram:000bb19a  ld.h 0x2[r11],r17
ram:000bb19e  ld.w 0x10[sp],r15
ram:000bb1a2  sub r12,r10
ram:000bb1a4  st.w r10,0x0[sp]
ram:000bb1a8  ld.b 0x8[r29],r13
ram:000bb1ac  sub r17,r15
ram:000bb1ae  st.w r15,0x4[sp]
ram:000bb1b2  st.w sp,0x34[sp]
ram:000bb1b6  st.b r13,0x9[sp]
ram:000bb1ba  ld.h 0x28[sp],r6
ram:000bb1be  movea 0x11,r0,r13
ram:000bb1c2  st.w r13,0x2c[sp]
ram:000bb1c6  movea 0x2c,sp,r7
ram:000bb1ca  jarl 0x000bcbba,lp
ram:000bb1ce  LAB_ram_000bb1ce: ld.b 0x14[sp],r12
ram:000bb1d2  ld.b 0x8[r29],r10
ram:000bb1d6  andi 0xff,r12,r12
ram:000bb1da  andi 0xff,r10,r10
ram:000bb1de  or r12,r10
ram:000bb1e0  be 0x000bb290
ram:000bb1e2  mov 0xc,r16
ram:000bb1e4  movhi 0x104,r0,r28
ram:000bb1e8  ld.h 0x60a4[r28],r15
ram:000bb1ec  ld.h 0x28[sp],r14
ram:000bb1f0  st.w r16,0x2c[sp]
ram:000bb1f4  mov 0x1,r27
ram:000bb1f6  movea 0x60a4,r28,r28
ram:000bb1fa  cmp r14,r15
ram:000bb1fc  be 0x000bb23a
ram:000bb1fe  ld.h 0x0[r28],r13
ram:000bb202  cmp r0,r13
ram:000bb204  be 0x000bb23a
ram:000bb206  cmp r0,r12
ram:000bb208  be 0x000bb20e
ram:000bb20a  mov 0x0,r10
ram:000bb20c  br 0x000bb226
ram:000bb20e  LAB_ram_000bb20e: ld.w 0x0[r29],r11
ram:000bb212  ld.w 0x4[r29],r10
ram:000bb216  st.b r0,0x20[sp]
ram:000bb21a  st.w r11,0x18[sp]
ram:000bb21e  st.w r10,0x1c[sp]
ram:000bb222  movea 0x18,sp,r10
ram:000bb226  LAB_ram_000bb226: ld.h 0x0[r28],r6
ram:000bb22a  movea 0x2c,sp,r7
ram:000bb22e  st.w r10,0x34[sp]
ram:000bb232  jarl 0x000bb088,lp
ram:000bb236  st.h r0,0x0[r28]
ram:000bb23a  LAB_ram_000bb23a: ld.h 0x28[sp],r16
ram:000bb23e  cmp r0,r16
ram:000bb240  be 0x000bb290
ram:000bb242  ld.w 0xc[sp],r13
ram:000bb246  ld.w 0x10[sp],r12
ram:000bb24a  ld.w 0x14[sp],r11
ram:000bb24e  st.w r13,0x18[sp]
ram:000bb252  st.w r12,0x1c[sp]
ram:000bb256  st.w r11,0x20[sp]
ram:000bb25a  andi 0xff,r11,r10
ram:000bb25e  be 0x000bb266
ram:000bb260  ld.h 0x28[sp],r10
ram:000bb264  br 0x000bb278
ram:000bb266  LAB_ram_000bb266: movhi 0x104,r0,r17
ram:000bb26a  ld.b 0x6c8f[r17],r17
ram:000bb26e  cmp r0,r17
ram:000bb270  be 0x000bb276
ram:000bb272  jarl 0x000bcd80,lp
ram:000bb276  LAB_ram_000bb276: mov 0x0,r10
ram:000bb278  LAB_ram_000bb278: st.h r10,0x0[r28]
ram:000bb27c  ld.h 0x28[sp],r6
ram:000bb280  movea 0x18,sp,r16
ram:000bb284  st.w r16,0x34[sp]
ram:000bb288  movea 0x2c,sp,r7
ram:000bb28c  jarl 0x000bb088,lp
ram:000bb290  LAB_ram_000bb290: ld.w 0xc[sp],r12
ram:000bb294  st.w r12,0x0[r29]
ram:000bb298  ld.w 0x10[sp],r11
ram:000bb29c  st.w r11,0x4[r29]
ram:000bb2a0  ld.w 0x14[sp],r10
ram:000bb2a4  st.w r10,0x8[r29]
ram:000bb2a8  LAB_ram_000bb2a8: movea 0x24,sp,r6
ram:000bb2ac  jarl 0x000baeb6,lp
ram:000bb2b0  mov r27,r10
ram:000bb2b2  ld.w 0x40[sp],r27
ram:000bb2b6  ld.w 0x3c[sp],r28
ram:000bb2ba  ld.w 0x44[sp],lp
ram:000bb2be  ld.w 0x38[sp],r29
ram:000bb2c2  addi 0x48,sp,sp
ram:000bb2c6  jmp [lp]
*/

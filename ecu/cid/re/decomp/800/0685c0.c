// DMA_Setup @ ram:000685c0  (602 bytes)

void DMA_Setup(undefined4 param_1,undefined4 param_2,short param_3,byte param_4,undefined1 param_5,
              uint param_6,uint param_7)

{
  undefined2 uVar1;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar2;
  
  uVar1 = (undefined2)param_2;
  uVar2 = (undefined2)param_1;
  uVar3 = (ushort)((uint)param_2 >> 0x10);
  uVar4 = (ushort)((uint)param_1 >> 0x10);
  if (param_4 == 0) {
    DAT_ram_fffff082 = uVar3 & 0xfff;
    DAT_ram_fffff086 = uVar4 & 0xfff;
    DAT_ram_fffff0d0 = (ushort)((param_7 & 0xff) << 4) | (ushort)((param_6 & 0xff) << 6);
    DAT_ram_fffff840 = param_5;
    DAT_ram_fffff0c0 = param_3 + -1;
    DAT_ram_010aa2c4 = DAT_ram_fffff0e0;
    DAT_ram_fffff0e0 = 1;
    DAT_ram_fffff080 = uVar1;
    DAT_ram_fffff084 = uVar2;
  }
  else if (param_4 == 1) {
    DAT_ram_fffff08a = uVar3 & 0xfff;
    DAT_ram_fffff08e = uVar4 & 0xfff;
    DAT_ram_fffff0d2 = (ushort)((param_7 & 0xff) << 4) | (ushort)((param_6 & 0xff) << 6);
    DAT_ram_fffff842 = param_5;
    DAT_ram_fffff0c2 = param_3 + -1;
    DAT_ram_010aa2c4 = DAT_ram_fffff0e2;
    DAT_ram_fffff0e2 = 1;
    DAT_ram_fffff088 = uVar1;
    DAT_ram_fffff08c = uVar2;
  }
  else if (param_4 < 3) {
    DAT_ram_fffff092 = uVar3 & 0xfff;
    DAT_ram_fffff096 = uVar4 & 0xfff;
    DAT_ram_fffff0d4 = (ushort)((param_7 & 0xff) << 4) | (ushort)((param_6 & 0xff) << 6);
    DAT_ram_fffff844 = param_5;
    DAT_ram_fffff0c4 = param_3 + -1;
    DAT_ram_010aa2c4 = DAT_ram_fffff0e4;
    DAT_ram_fffff0e4 = 1;
    DAT_ram_fffff090 = uVar1;
    DAT_ram_fffff094 = uVar2;
  }
  else if (param_4 == 3) {
    DAT_ram_fffff09a = uVar3 & 0xfff;
    DAT_ram_fffff09e = uVar4 & 0xfff;
    DAT_ram_fffff0d6 = (ushort)((param_7 & 0xff) << 4) | (ushort)((param_6 & 0xff) << 6);
    DAT_ram_fffff846 = param_5;
    DAT_ram_fffff0c6 = param_3 + -1;
    DAT_ram_010aa2c4 = DAT_ram_fffff0e6;
    DAT_ram_fffff0e6 = 1;
    DAT_ram_fffff098 = uVar1;
    DAT_ram_fffff09c = uVar2;
  }
  return;
}


/* ---- disassembly ----
ram:000685c0  add -0xc,sp
ram:000685c2  st.w r27,0x8[sp]
ram:000685c6  st.w r28,0x4[sp]
ram:000685ca  st.w r29,0x0[sp]
ram:000685ce  zxh r8
ram:000685d0  zxb r9
ram:000685d2  ld.w 0xc[sp],r29
ram:000685d6  ld.w 0x10[sp],r28
ram:000685da  ld.w 0x14[sp],r27
ram:000685de  mov r9,r10
ram:000685e0  cmp 0x1,r10
ram:000685e2  bc 0x000685f8
ram:000685e4  be 0x0006867e
ram:000685e6  cmp 0x3,r10
ram:000685e8  bnc 0x000685ee
ram:000685ea  jr 0x00068704
ram:000685ee  LAB_ram_000685ee: bne 0x000685f4
ram:000685f0  jr 0x00068788
ram:000685f4  LAB_ram_000685f4: jr 0x0006880a
ram:000685f8  LAB_ram_000685f8: mov r7,r17
ram:000685fa  shr 0x10,r17
ram:000685fc  andi 0xfff,r17,r16
ram:00068600  mov r16,r15
ram:00068602  zxh r15
ram:00068604  st.h r15,-0xf7e[r0]
ram:00068608  andi 0xffff,r7,r14
ram:0006860c  mov r14,r13
ram:0006860e  zxh r13
ram:00068610  st.h r13,-0xf80[r0]
ram:00068614  mov r6,r12
ram:00068616  shr 0x10,r12
ram:00068618  andi 0xfff,r12,r11
ram:0006861c  mov r11,r10
ram:0006861e  zxh r10
ram:00068620  st.h r10,-0xf7a[r0]
ram:00068624  andi 0xffff,r6,r17
ram:00068628  mov r17,r16
ram:0006862a  zxh r16
ram:0006862c  st.h r16,-0xf7c[r0]
ram:00068630  mov r28,r15
ram:00068632  zxb r15
ram:00068634  mov r15,r14
ram:00068636  mov r14,r13
ram:00068638  shl 0x6,r13
ram:0006863a  mov r27,r12
ram:0006863c  zxb r12
ram:0006863e  mov r12,r11
ram:00068640  mov r11,r10
ram:00068642  shl 0x4,r10
ram:00068644  mov r10,r17
ram:00068646  or r13,r17
ram:00068648  mov r17,r16
ram:0006864a  zxh r16
ram:0006864c  st.h r16,-0xf30[r0]
ram:00068650  mov r29,r15
ram:00068652  mov r15,r14
ram:00068654  zxb r14
ram:00068656  st.b r14,-0x7c0[r0]
ram:0006865a  mov r8,r13
ram:0006865c  addi -0x1,r13,r12
ram:00068660  mov r12,r11
ram:00068662  zxh r11
ram:00068664  st.h r11,-0xf40[r0]
ram:00068668  ld.bu -0xf20[r0],r10
ram:0006866c  movhi 0x10b,r0,r1
ram:00068670  st.b r10,-0x5d3c[r1]
ram:00068674  mov 0x1,r17
ram:00068676  st.b r17,-0xf20[r0]
ram:0006867a  jr 0x0006880a
ram:0006867e  LAB_ram_0006867e: mov r7,r16
ram:00068680  shr 0x10,r16
ram:00068682  andi 0xfff,r16,r15
ram:00068686  mov r15,r14
ram:00068688  zxh r14
ram:0006868a  st.h r14,-0xf76[r0]
ram:0006868e  andi 0xffff,r7,r13
ram:00068692  mov r13,r12
ram:00068694  zxh r12
ram:00068696  st.h r12,-0xf78[r0]
ram:0006869a  mov r6,r11
ram:0006869c  shr 0x10,r11
ram:0006869e  andi 0xfff,r11,r10
ram:000686a2  mov r10,r17
ram:000686a4  zxh r17
ram:000686a6  st.h r17,-0xf72[r0]
ram:000686aa  andi 0xffff,r6,r16
ram:000686ae  mov r16,r15
ram:000686b0  zxh r15
ram:000686b2  st.h r15,-0xf74[r0]
ram:000686b6  mov r28,r14
ram:000686b8  zxb r14
ram:000686ba  mov r14,r13
ram:000686bc  mov r13,r12
ram:000686be  shl 0x6,r12
ram:000686c0  mov r27,r11
ram:000686c2  zxb r11
ram:000686c4  mov r11,r10
ram:000686c6  mov r10,r17
ram:000686c8  shl 0x4,r17
ram:000686ca  mov r17,r16
ram:000686cc  or r12,r16
ram:000686ce  mov r16,r15
ram:000686d0  zxh r15
ram:000686d2  st.h r15,-0xf2e[r0]
ram:000686d6  mov r29,r14
ram:000686d8  mov r14,r13
ram:000686da  zxb r13
ram:000686dc  st.b r13,-0x7be[r0]
ram:000686e0  mov r8,r12
ram:000686e2  addi -0x1,r12,r11
ram:000686e6  mov r11,r10
ram:000686e8  zxh r10
ram:000686ea  st.h r10,-0xf3e[r0]
ram:000686ee  ld.bu -0xf1e[r0],r17
ram:000686f2  movhi 0x10b,r0,r1
ram:000686f6  st.b r17,-0x5d3c[r1]
ram:000686fa  mov 0x1,r16
ram:000686fc  st.b r16,-0xf1e[r0]
ram:00068700  jr 0x0006880a
ram:00068704  LAB_ram_00068704: mov r7,r15
ram:00068706  shr 0x10,r15
ram:00068708  andi 0xfff,r15,r14
ram:0006870c  mov r14,r13
ram:0006870e  zxh r13
ram:00068710  st.h r13,-0xf6e[r0]
ram:00068714  andi 0xffff,r7,r12
ram:00068718  mov r12,r11
ram:0006871a  zxh r11
ram:0006871c  st.h r11,-0xf70[r0]
ram:00068720  mov r6,r10
ram:00068722  shr 0x10,r10
ram:00068724  andi 0xfff,r10,r17
ram:00068728  mov r17,r16
ram:0006872a  zxh r16
ram:0006872c  st.h r16,-0xf6a[r0]
ram:00068730  andi 0xffff,r6,r15
ram:00068734  mov r15,r14
ram:00068736  zxh r14
ram:00068738  st.h r14,-0xf6c[r0]
ram:0006873c  mov r28,r13
ram:0006873e  zxb r13
ram:00068740  mov r13,r12
ram:00068742  mov r12,r11
ram:00068744  shl 0x6,r11
ram:00068746  mov r27,r10
ram:00068748  zxb r10
ram:0006874a  mov r10,r17
ram:0006874c  mov r17,r16
ram:0006874e  shl 0x4,r16
ram:00068750  mov r16,r15
ram:00068752  or r11,r15
ram:00068754  mov r15,r14
ram:00068756  zxh r14
ram:00068758  st.h r14,-0xf2c[r0]
ram:0006875c  mov r29,r13
ram:0006875e  mov r13,r12
ram:00068760  zxb r12
ram:00068762  st.b r12,-0x7bc[r0]
ram:00068766  mov r8,r11
ram:00068768  addi -0x1,r11,r10
ram:0006876c  mov r10,r17
ram:0006876e  zxh r17
ram:00068770  st.h r17,-0xf3c[r0]
ram:00068774  ld.bu -0xf1c[r0],r16
ram:00068778  movhi 0x10b,r0,r1
ram:0006877c  st.b r16,-0x5d3c[r1]
ram:00068780  mov 0x1,r15
ram:00068782  st.b r15,-0xf1c[r0]
ram:00068786  br 0x0006880a
ram:00068788  LAB_ram_00068788: mov r7,r14
ram:0006878a  shr 0x10,r14
ram:0006878c  andi 0xfff,r14,r13
ram:00068790  mov r13,r12
ram:00068792  zxh r12
ram:00068794  st.h r12,-0xf66[r0]
ram:00068798  andi 0xffff,r7,r11
ram:0006879c  mov r11,r10
ram:0006879e  zxh r10
ram:000687a0  st.h r10,-0xf68[r0]
ram:000687a4  mov r6,r17
ram:000687a6  shr 0x10,r17
ram:000687a8  andi 0xfff,r17,r16
ram:000687ac  mov r16,r15
ram:000687ae  zxh r15
ram:000687b0  st.h r15,-0xf62[r0]
ram:000687b4  andi 0xffff,r6,r14
ram:000687b8  mov r14,r13
ram:000687ba  zxh r13
ram:000687bc  st.h r13,-0xf64[r0]
ram:000687c0  mov r28,r12
ram:000687c2  zxb r12
ram:000687c4  mov r12,r11
ram:000687c6  mov r11,r10
ram:000687c8  shl 0x6,r10
ram:000687ca  mov r27,r17
ram:000687cc  zxb r17
ram:000687ce  mov r17,r16
ram:000687d0  mov r16,r15
ram:000687d2  shl 0x4,r15
ram:000687d4  mov r15,r14
ram:000687d6  or r10,r14
ram:000687d8  mov r14,r13
ram:000687da  zxh r13
ram:000687dc  st.h r13,-0xf2a[r0]
ram:000687e0  mov r29,r12
ram:000687e2  mov r12,r11
ram:000687e4  zxb r11
ram:000687e6  st.b r11,-0x7ba[r0]
ram:000687ea  mov r8,r10
ram:000687ec  addi -0x1,r10,r17
ram:000687f0  mov r17,r16
ram:000687f2  zxh r16
ram:000687f4  st.h r16,-0xf3a[r0]
ram:000687f8  ld.bu -0xf1a[r0],r15
ram:000687fc  movhi 0x10b,r0,r1
ram:00068800  st.b r15,-0x5d3c[r1]
ram:00068804  mov 0x1,r14
ram:00068806  st.b r14,-0xf1a[r0]
ram:0006880a  LAB_ram_0006880a: ld.w 0x0[sp],r29
ram:0006880e  ld.w 0x4[sp],r28
ram:00068812  ld.w 0x8[sp],r27
ram:00068816  add 0xc,sp
ram:00068818  jmp [lp]
*/

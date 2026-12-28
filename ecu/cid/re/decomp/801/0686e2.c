// DMA_Setup @ ram:000686e2  (602 bytes)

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
    DAT_ram_010aa3f0 = DAT_ram_fffff0e0;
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
    DAT_ram_010aa3f0 = DAT_ram_fffff0e2;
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
    DAT_ram_010aa3f0 = DAT_ram_fffff0e4;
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
    DAT_ram_010aa3f0 = DAT_ram_fffff0e6;
    DAT_ram_fffff0e6 = 1;
    DAT_ram_fffff098 = uVar1;
    DAT_ram_fffff09c = uVar2;
  }
  return;
}


/* ---- disassembly ----
ram:000686e2  add -0xc,sp
ram:000686e4  st.w r27,0x8[sp]
ram:000686e8  st.w r28,0x4[sp]
ram:000686ec  st.w r29,0x0[sp]
ram:000686f0  zxh r8
ram:000686f2  zxb r9
ram:000686f4  ld.w 0xc[sp],r29
ram:000686f8  ld.w 0x10[sp],r28
ram:000686fc  ld.w 0x14[sp],r27
ram:00068700  mov r9,r10
ram:00068702  cmp 0x1,r10
ram:00068704  bc 0x0006871a
ram:00068706  be 0x000687a0
ram:00068708  cmp 0x3,r10
ram:0006870a  bnc 0x00068710
ram:0006870c  jr 0x00068826
ram:00068710  LAB_ram_00068710: bne 0x00068716
ram:00068712  jr 0x000688aa
ram:00068716  LAB_ram_00068716: jr 0x0006892c
ram:0006871a  LAB_ram_0006871a: mov r7,r17
ram:0006871c  shr 0x10,r17
ram:0006871e  andi 0xfff,r17,r16
ram:00068722  mov r16,r15
ram:00068724  zxh r15
ram:00068726  st.h r15,-0xf7e[r0]
ram:0006872a  andi 0xffff,r7,r14
ram:0006872e  mov r14,r13
ram:00068730  zxh r13
ram:00068732  st.h r13,-0xf80[r0]
ram:00068736  mov r6,r12
ram:00068738  shr 0x10,r12
ram:0006873a  andi 0xfff,r12,r11
ram:0006873e  mov r11,r10
ram:00068740  zxh r10
ram:00068742  st.h r10,-0xf7a[r0]
ram:00068746  andi 0xffff,r6,r17
ram:0006874a  mov r17,r16
ram:0006874c  zxh r16
ram:0006874e  st.h r16,-0xf7c[r0]
ram:00068752  mov r28,r15
ram:00068754  zxb r15
ram:00068756  mov r15,r14
ram:00068758  mov r14,r13
ram:0006875a  shl 0x6,r13
ram:0006875c  mov r27,r12
ram:0006875e  zxb r12
ram:00068760  mov r12,r11
ram:00068762  mov r11,r10
ram:00068764  shl 0x4,r10
ram:00068766  mov r10,r17
ram:00068768  or r13,r17
ram:0006876a  mov r17,r16
ram:0006876c  zxh r16
ram:0006876e  st.h r16,-0xf30[r0]
ram:00068772  mov r29,r15
ram:00068774  mov r15,r14
ram:00068776  zxb r14
ram:00068778  st.b r14,-0x7c0[r0]
ram:0006877c  mov r8,r13
ram:0006877e  addi -0x1,r13,r12
ram:00068782  mov r12,r11
ram:00068784  zxh r11
ram:00068786  st.h r11,-0xf40[r0]
ram:0006878a  ld.bu -0xf20[r0],r10
ram:0006878e  movhi 0x10b,r0,r1
ram:00068792  st.b r10,-0x5c10[r1]
ram:00068796  mov 0x1,r17
ram:00068798  st.b r17,-0xf20[r0]
ram:0006879c  jr 0x0006892c
ram:000687a0  LAB_ram_000687a0: mov r7,r16
ram:000687a2  shr 0x10,r16
ram:000687a4  andi 0xfff,r16,r15
ram:000687a8  mov r15,r14
ram:000687aa  zxh r14
ram:000687ac  st.h r14,-0xf76[r0]
ram:000687b0  andi 0xffff,r7,r13
ram:000687b4  mov r13,r12
ram:000687b6  zxh r12
ram:000687b8  st.h r12,-0xf78[r0]
ram:000687bc  mov r6,r11
ram:000687be  shr 0x10,r11
ram:000687c0  andi 0xfff,r11,r10
ram:000687c4  mov r10,r17
ram:000687c6  zxh r17
ram:000687c8  st.h r17,-0xf72[r0]
ram:000687cc  andi 0xffff,r6,r16
ram:000687d0  mov r16,r15
ram:000687d2  zxh r15
ram:000687d4  st.h r15,-0xf74[r0]
ram:000687d8  mov r28,r14
ram:000687da  zxb r14
ram:000687dc  mov r14,r13
ram:000687de  mov r13,r12
ram:000687e0  shl 0x6,r12
ram:000687e2  mov r27,r11
ram:000687e4  zxb r11
ram:000687e6  mov r11,r10
ram:000687e8  mov r10,r17
ram:000687ea  shl 0x4,r17
ram:000687ec  mov r17,r16
ram:000687ee  or r12,r16
ram:000687f0  mov r16,r15
ram:000687f2  zxh r15
ram:000687f4  st.h r15,-0xf2e[r0]
ram:000687f8  mov r29,r14
ram:000687fa  mov r14,r13
ram:000687fc  zxb r13
ram:000687fe  st.b r13,-0x7be[r0]
ram:00068802  mov r8,r12
ram:00068804  addi -0x1,r12,r11
ram:00068808  mov r11,r10
ram:0006880a  zxh r10
ram:0006880c  st.h r10,-0xf3e[r0]
ram:00068810  ld.bu -0xf1e[r0],r17
ram:00068814  movhi 0x10b,r0,r1
ram:00068818  st.b r17,-0x5c10[r1]
ram:0006881c  mov 0x1,r16
ram:0006881e  st.b r16,-0xf1e[r0]
ram:00068822  jr 0x0006892c
ram:00068826  LAB_ram_00068826: mov r7,r15
ram:00068828  shr 0x10,r15
ram:0006882a  andi 0xfff,r15,r14
ram:0006882e  mov r14,r13
ram:00068830  zxh r13
ram:00068832  st.h r13,-0xf6e[r0]
ram:00068836  andi 0xffff,r7,r12
ram:0006883a  mov r12,r11
ram:0006883c  zxh r11
ram:0006883e  st.h r11,-0xf70[r0]
ram:00068842  mov r6,r10
ram:00068844  shr 0x10,r10
ram:00068846  andi 0xfff,r10,r17
ram:0006884a  mov r17,r16
ram:0006884c  zxh r16
ram:0006884e  st.h r16,-0xf6a[r0]
ram:00068852  andi 0xffff,r6,r15
ram:00068856  mov r15,r14
ram:00068858  zxh r14
ram:0006885a  st.h r14,-0xf6c[r0]
ram:0006885e  mov r28,r13
ram:00068860  zxb r13
ram:00068862  mov r13,r12
ram:00068864  mov r12,r11
ram:00068866  shl 0x6,r11
ram:00068868  mov r27,r10
ram:0006886a  zxb r10
ram:0006886c  mov r10,r17
ram:0006886e  mov r17,r16
ram:00068870  shl 0x4,r16
ram:00068872  mov r16,r15
ram:00068874  or r11,r15
ram:00068876  mov r15,r14
ram:00068878  zxh r14
ram:0006887a  st.h r14,-0xf2c[r0]
ram:0006887e  mov r29,r13
ram:00068880  mov r13,r12
ram:00068882  zxb r12
ram:00068884  st.b r12,-0x7bc[r0]
ram:00068888  mov r8,r11
ram:0006888a  addi -0x1,r11,r10
ram:0006888e  mov r10,r17
ram:00068890  zxh r17
ram:00068892  st.h r17,-0xf3c[r0]
ram:00068896  ld.bu -0xf1c[r0],r16
ram:0006889a  movhi 0x10b,r0,r1
ram:0006889e  st.b r16,-0x5c10[r1]
ram:000688a2  mov 0x1,r15
ram:000688a4  st.b r15,-0xf1c[r0]
ram:000688a8  br 0x0006892c
ram:000688aa  LAB_ram_000688aa: mov r7,r14
ram:000688ac  shr 0x10,r14
ram:000688ae  andi 0xfff,r14,r13
ram:000688b2  mov r13,r12
ram:000688b4  zxh r12
ram:000688b6  st.h r12,-0xf66[r0]
ram:000688ba  andi 0xffff,r7,r11
ram:000688be  mov r11,r10
ram:000688c0  zxh r10
ram:000688c2  st.h r10,-0xf68[r0]
ram:000688c6  mov r6,r17
ram:000688c8  shr 0x10,r17
ram:000688ca  andi 0xfff,r17,r16
ram:000688ce  mov r16,r15
ram:000688d0  zxh r15
ram:000688d2  st.h r15,-0xf62[r0]
ram:000688d6  andi 0xffff,r6,r14
ram:000688da  mov r14,r13
ram:000688dc  zxh r13
ram:000688de  st.h r13,-0xf64[r0]
ram:000688e2  mov r28,r12
ram:000688e4  zxb r12
ram:000688e6  mov r12,r11
ram:000688e8  mov r11,r10
ram:000688ea  shl 0x6,r10
ram:000688ec  mov r27,r17
ram:000688ee  zxb r17
ram:000688f0  mov r17,r16
ram:000688f2  mov r16,r15
ram:000688f4  shl 0x4,r15
ram:000688f6  mov r15,r14
ram:000688f8  or r10,r14
ram:000688fa  mov r14,r13
ram:000688fc  zxh r13
ram:000688fe  st.h r13,-0xf2a[r0]
ram:00068902  mov r29,r12
ram:00068904  mov r12,r11
ram:00068906  zxb r11
ram:00068908  st.b r11,-0x7ba[r0]
ram:0006890c  mov r8,r10
ram:0006890e  addi -0x1,r10,r17
ram:00068912  mov r17,r16
ram:00068914  zxh r16
ram:00068916  st.h r16,-0xf3a[r0]
ram:0006891a  ld.bu -0xf1a[r0],r15
ram:0006891e  movhi 0x10b,r0,r1
ram:00068922  st.b r15,-0x5c10[r1]
ram:00068926  mov 0x1,r14
ram:00068928  st.b r14,-0xf1a[r0]
ram:0006892c  LAB_ram_0006892c: ld.w 0x0[sp],r29
ram:00068930  ld.w 0x4[sp],r28
ram:00068934  ld.w 0x8[sp],r27
ram:00068938  add 0xc,sp
ram:0006893a  jmp [lp]
*/

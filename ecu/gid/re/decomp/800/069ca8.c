// FUN_ram_00069ca8 @ ram:00069ca8  (602 bytes)

void FUN_ram_00069ca8(undefined4 param_1,undefined4 param_2,short param_3,byte param_4,
                     undefined1 param_5,uint param_6,uint param_7)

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
    DAT_ram_01029c58 = DAT_ram_fffff0e0;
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
    DAT_ram_01029c58 = DAT_ram_fffff0e2;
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
    DAT_ram_01029c58 = DAT_ram_fffff0e4;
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
    DAT_ram_01029c58 = DAT_ram_fffff0e6;
    DAT_ram_fffff0e6 = 1;
    DAT_ram_fffff098 = uVar1;
    DAT_ram_fffff09c = uVar2;
  }
  return;
}


/* ---- disassembly ----
ram:00069ca8  add -0xc,sp
ram:00069caa  st.w r27,0x8[sp]
ram:00069cae  st.w r28,0x4[sp]
ram:00069cb2  st.w r29,0x0[sp]
ram:00069cb6  zxh r8
ram:00069cb8  zxb r9
ram:00069cba  ld.w 0xc[sp],r29
ram:00069cbe  ld.w 0x10[sp],r28
ram:00069cc2  ld.w 0x14[sp],r27
ram:00069cc6  mov r9,r10
ram:00069cc8  cmp 0x1,r10
ram:00069cca  bc 0x00069ce0
ram:00069ccc  be 0x00069d66
ram:00069cce  cmp 0x3,r10
ram:00069cd0  bnc 0x00069cd6
ram:00069cd2  jr 0x00069dec
ram:00069cd6  LAB_ram_00069cd6: bne 0x00069cdc
ram:00069cd8  jr 0x00069e70
ram:00069cdc  LAB_ram_00069cdc: jr 0x00069ef2
ram:00069ce0  LAB_ram_00069ce0: mov r7,r17
ram:00069ce2  shr 0x10,r17
ram:00069ce4  andi 0xfff,r17,r16
ram:00069ce8  mov r16,r15
ram:00069cea  zxh r15
ram:00069cec  st.h r15,-0xf7e[r0]
ram:00069cf0  andi 0xffff,r7,r14
ram:00069cf4  mov r14,r13
ram:00069cf6  zxh r13
ram:00069cf8  st.h r13,-0xf80[r0]
ram:00069cfc  mov r6,r12
ram:00069cfe  shr 0x10,r12
ram:00069d00  andi 0xfff,r12,r11
ram:00069d04  mov r11,r10
ram:00069d06  zxh r10
ram:00069d08  st.h r10,-0xf7a[r0]
ram:00069d0c  andi 0xffff,r6,r17
ram:00069d10  mov r17,r16
ram:00069d12  zxh r16
ram:00069d14  st.h r16,-0xf7c[r0]
ram:00069d18  mov r28,r15
ram:00069d1a  zxb r15
ram:00069d1c  mov r15,r14
ram:00069d1e  mov r14,r13
ram:00069d20  shl 0x6,r13
ram:00069d22  mov r27,r12
ram:00069d24  zxb r12
ram:00069d26  mov r12,r11
ram:00069d28  mov r11,r10
ram:00069d2a  shl 0x4,r10
ram:00069d2c  mov r10,r17
ram:00069d2e  or r13,r17
ram:00069d30  mov r17,r16
ram:00069d32  zxh r16
ram:00069d34  st.h r16,-0xf30[r0]
ram:00069d38  mov r29,r15
ram:00069d3a  mov r15,r14
ram:00069d3c  zxb r14
ram:00069d3e  st.b r14,-0x7c0[r0]
ram:00069d42  mov r8,r13
ram:00069d44  addi -0x1,r13,r12
ram:00069d48  mov r12,r11
ram:00069d4a  zxh r11
ram:00069d4c  st.h r11,-0xf40[r0]
ram:00069d50  ld.bu -0xf20[r0],r10
ram:00069d54  movhi 0x103,r0,r1
ram:00069d58  st.b r10,-0x63a8[r1]
ram:00069d5c  mov 0x1,r17
ram:00069d5e  st.b r17,-0xf20[r0]
ram:00069d62  jr 0x00069ef2
ram:00069d66  LAB_ram_00069d66: mov r7,r16
ram:00069d68  shr 0x10,r16
ram:00069d6a  andi 0xfff,r16,r15
ram:00069d6e  mov r15,r14
ram:00069d70  zxh r14
ram:00069d72  st.h r14,-0xf76[r0]
ram:00069d76  andi 0xffff,r7,r13
ram:00069d7a  mov r13,r12
ram:00069d7c  zxh r12
ram:00069d7e  st.h r12,-0xf78[r0]
ram:00069d82  mov r6,r11
ram:00069d84  shr 0x10,r11
ram:00069d86  andi 0xfff,r11,r10
ram:00069d8a  mov r10,r17
ram:00069d8c  zxh r17
ram:00069d8e  st.h r17,-0xf72[r0]
ram:00069d92  andi 0xffff,r6,r16
ram:00069d96  mov r16,r15
ram:00069d98  zxh r15
ram:00069d9a  st.h r15,-0xf74[r0]
ram:00069d9e  mov r28,r14
ram:00069da0  zxb r14
ram:00069da2  mov r14,r13
ram:00069da4  mov r13,r12
ram:00069da6  shl 0x6,r12
ram:00069da8  mov r27,r11
ram:00069daa  zxb r11
ram:00069dac  mov r11,r10
ram:00069dae  mov r10,r17
ram:00069db0  shl 0x4,r17
ram:00069db2  mov r17,r16
ram:00069db4  or r12,r16
ram:00069db6  mov r16,r15
ram:00069db8  zxh r15
ram:00069dba  st.h r15,-0xf2e[r0]
ram:00069dbe  mov r29,r14
ram:00069dc0  mov r14,r13
ram:00069dc2  zxb r13
ram:00069dc4  st.b r13,-0x7be[r0]
ram:00069dc8  mov r8,r12
ram:00069dca  addi -0x1,r12,r11
ram:00069dce  mov r11,r10
ram:00069dd0  zxh r10
ram:00069dd2  st.h r10,-0xf3e[r0]
ram:00069dd6  ld.bu -0xf1e[r0],r17
ram:00069dda  movhi 0x103,r0,r1
ram:00069dde  st.b r17,-0x63a8[r1]
ram:00069de2  mov 0x1,r16
ram:00069de4  st.b r16,-0xf1e[r0]
ram:00069de8  jr 0x00069ef2
ram:00069dec  LAB_ram_00069dec: mov r7,r15
ram:00069dee  shr 0x10,r15
ram:00069df0  andi 0xfff,r15,r14
ram:00069df4  mov r14,r13
ram:00069df6  zxh r13
ram:00069df8  st.h r13,-0xf6e[r0]
ram:00069dfc  andi 0xffff,r7,r12
ram:00069e00  mov r12,r11
ram:00069e02  zxh r11
ram:00069e04  st.h r11,-0xf70[r0]
ram:00069e08  mov r6,r10
ram:00069e0a  shr 0x10,r10
ram:00069e0c  andi 0xfff,r10,r17
ram:00069e10  mov r17,r16
ram:00069e12  zxh r16
ram:00069e14  st.h r16,-0xf6a[r0]
ram:00069e18  andi 0xffff,r6,r15
ram:00069e1c  mov r15,r14
ram:00069e1e  zxh r14
ram:00069e20  st.h r14,-0xf6c[r0]
ram:00069e24  mov r28,r13
ram:00069e26  zxb r13
ram:00069e28  mov r13,r12
ram:00069e2a  mov r12,r11
ram:00069e2c  shl 0x6,r11
ram:00069e2e  mov r27,r10
ram:00069e30  zxb r10
ram:00069e32  mov r10,r17
ram:00069e34  mov r17,r16
ram:00069e36  shl 0x4,r16
ram:00069e38  mov r16,r15
ram:00069e3a  or r11,r15
ram:00069e3c  mov r15,r14
ram:00069e3e  zxh r14
ram:00069e40  st.h r14,-0xf2c[r0]
ram:00069e44  mov r29,r13
ram:00069e46  mov r13,r12
ram:00069e48  zxb r12
ram:00069e4a  st.b r12,-0x7bc[r0]
ram:00069e4e  mov r8,r11
ram:00069e50  addi -0x1,r11,r10
ram:00069e54  mov r10,r17
ram:00069e56  zxh r17
ram:00069e58  st.h r17,-0xf3c[r0]
ram:00069e5c  ld.bu -0xf1c[r0],r16
ram:00069e60  movhi 0x103,r0,r1
ram:00069e64  st.b r16,-0x63a8[r1]
ram:00069e68  mov 0x1,r15
ram:00069e6a  st.b r15,-0xf1c[r0]
ram:00069e6e  br 0x00069ef2
ram:00069e70  LAB_ram_00069e70: mov r7,r14
ram:00069e72  shr 0x10,r14
ram:00069e74  andi 0xfff,r14,r13
ram:00069e78  mov r13,r12
ram:00069e7a  zxh r12
ram:00069e7c  st.h r12,-0xf66[r0]
ram:00069e80  andi 0xffff,r7,r11
ram:00069e84  mov r11,r10
ram:00069e86  zxh r10
ram:00069e88  st.h r10,-0xf68[r0]
ram:00069e8c  mov r6,r17
ram:00069e8e  shr 0x10,r17
ram:00069e90  andi 0xfff,r17,r16
ram:00069e94  mov r16,r15
ram:00069e96  zxh r15
ram:00069e98  st.h r15,-0xf62[r0]
ram:00069e9c  andi 0xffff,r6,r14
ram:00069ea0  mov r14,r13
ram:00069ea2  zxh r13
ram:00069ea4  st.h r13,-0xf64[r0]
ram:00069ea8  mov r28,r12
ram:00069eaa  zxb r12
ram:00069eac  mov r12,r11
ram:00069eae  mov r11,r10
ram:00069eb0  shl 0x6,r10
ram:00069eb2  mov r27,r17
ram:00069eb4  zxb r17
ram:00069eb6  mov r17,r16
ram:00069eb8  mov r16,r15
ram:00069eba  shl 0x4,r15
ram:00069ebc  mov r15,r14
ram:00069ebe  or r10,r14
ram:00069ec0  mov r14,r13
ram:00069ec2  zxh r13
ram:00069ec4  st.h r13,-0xf2a[r0]
ram:00069ec8  mov r29,r12
ram:00069eca  mov r12,r11
ram:00069ecc  zxb r11
ram:00069ece  st.b r11,-0x7ba[r0]
ram:00069ed2  mov r8,r10
ram:00069ed4  addi -0x1,r10,r17
ram:00069ed8  mov r17,r16
ram:00069eda  zxh r16
ram:00069edc  st.h r16,-0xf3a[r0]
ram:00069ee0  ld.bu -0xf1a[r0],r15
ram:00069ee4  movhi 0x103,r0,r1
ram:00069ee8  st.b r15,-0x63a8[r1]
ram:00069eec  mov 0x1,r14
ram:00069eee  st.b r14,-0xf1a[r0]
ram:00069ef2  LAB_ram_00069ef2: ld.w 0x0[sp],r29
ram:00069ef6  ld.w 0x4[sp],r28
ram:00069efa  ld.w 0x8[sp],r27
ram:00069efe  add 0xc,sp
ram:00069f00  jmp [lp]
*/

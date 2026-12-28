// FUN_ram_0004f666 @ ram:0004f666  (246 bytes)

void FUN_ram_0004f666(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  
  if (((param_2 != 0) && (*(char *)(param_2 + 0x17c) != '\0')) &&
     ((((*(ushort *)(param_1 + 0x31a) & 0x38) == 0 && (param_2 != param_1)) ||
      (iVar2 = (**(code **)(*(int *)(param_2 + 0x2c) + 0xdc))
                         (*(short *)(*(int *)(param_2 + 0x2c) + 0xd8) + param_2), iVar2 == 0)))) {
    local_18 = *(undefined1 *)(param_2 + 0x17c);
    uStack_17 = 0x90;
    uVar3 = ((int)*(short *)(param_1 + 0x31a) & 0x38U) >> 3;
    uVar1 = (undefined1)(uVar3 << 4);
    if (param_2 == param_1) {
      uVar1 = 0x80;
    }
    else if (uVar3 == 0) {
      iVar2 = FUN_ram_00057e04(param_1 + 400);
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else if (iVar2 == 0x100) {
        uVar1 = 2;
      }
    }
    uStack_16 = uVar1;
    uVar1 = FUN_ram_0004e592(param_2);
    iVar2 = FUN_ram_0004f65a(param_2);
    if (iVar2 == *(short *)(param_2 + 0x17e)) {
      uVar1 = 0xfe;
    }
    uStack_14 = 0;
    uStack_13 = 0;
    uStack_12 = 0;
    uStack_15 = uVar1;
    cs_post_message(0x79,&local_18,7);
  }
  return;
}


/* ---- disassembly ----
ram:0004f666  addi -0x18,sp,sp
ram:0004f66a  st.w lp,0x14[sp]
ram:0004f66e  st.w r27,0x10[sp]
ram:0004f672  st.w r28,0xc[sp]
ram:0004f676  st.w r29,0x8[sp]
ram:0004f67a  mov r6,r27
ram:0004f67c  mov r7,r28
ram:0004f67e  cmp r0,r28
ram:0004f680  be 0x0004f746
ram:0004f682  ld.bu 0x17c[r28],r17
ram:0004f686  cmp r0,r17
ram:0004f688  be 0x0004f746
ram:0004f68a  ld.h 0x31a[r27],r16
ram:0004f68e  andi 0x38,r16,r13
ram:0004f692  shr 0x3,r13
ram:0004f694  zxb r13
ram:0004f696  cmp r0,r13
ram:0004f698  bne 0x0004f69e
ram:0004f69a  cmp r27,r28
ram:0004f69c  bne 0x0004f6bc
ram:0004f69e  LAB_ram_0004f69e: ld.w 0x2c[r28],r10
ram:0004f6a2  ld.h 0xd8[r10],r17
ram:0004f6a6  ld.w 0xdc[r10],r16
ram:0004f6aa  mov 0x4f6b6,lp
ram:0004f6b0  mov r17,r6
ram:0004f6b2  add r28,r6
ram:0004f6b4  jmp [r16]
ram:0004f6b6  mov r10,r15
ram:0004f6b8  cmp r0,r15
ram:0004f6ba  bne 0x0004f746
ram:0004f6bc  LAB_ram_0004f6bc: ld.bu 0x17c[r28],r14
ram:0004f6c0  ld.h 0x31a[r27],r12
ram:0004f6c4  movea 0x90,r0,r13
ram:0004f6c8  st.b r14,0x0[sp]
ram:0004f6cc  st.b r13,0x1[sp]
ram:0004f6d0  andi 0x38,r12,r14
ram:0004f6d4  shr 0x3,r14
ram:0004f6d6  zxb r14
ram:0004f6d8  mov r14,r29
ram:0004f6da  shl 0x4,r29
ram:0004f6dc  zxb r29
ram:0004f6de  cmp r27,r28
ram:0004f6e0  bne 0x0004f6e8
ram:0004f6e2  movea 0x80,r0,r29
ram:0004f6e6  br 0x0004f70a
ram:0004f6e8  LAB_ram_0004f6e8: cmp r0,r14
ram:0004f6ea  bne 0x0004f70a
ram:0004f6ec  movea 0x190,r27,r6
ram:0004f6f0  jarl 0x00057e04,lp
ram:0004f6f4  cmp r0,r10
ram:0004f6f6  be 0x0004f700
ram:0004f6f8  addi -0x100,r10,r0
ram:0004f6fc  be 0x0004f706
ram:0004f6fe  br 0x0004f70a
ram:0004f700  LAB_ram_0004f700: ori 0x1,r29,r29
ram:0004f704  br 0x0004f70a
ram:0004f706  LAB_ram_0004f706: ori 0x2,r29,r29
ram:0004f70a  LAB_ram_0004f70a: st.b r29,0x2[sp]
ram:0004f70e  mov r28,r6
ram:0004f710  jarl 0x0004e592,lp
ram:0004f714  mov r10,r29
ram:0004f716  zxb r29
ram:0004f718  mov r28,r6
ram:0004f71a  jarl 0x0004f65a,lp
ram:0004f71e  ld.h 0x17e[r28],r11
ram:0004f722  cmp r11,r10
ram:0004f724  bne 0x0004f72a
ram:0004f726  movea 0xfe,r0,r29
ram:0004f72a  LAB_ram_0004f72a: st.b r29,0x3[sp]
ram:0004f72e  st.b r0,0x4[sp]
ram:0004f732  st.b r0,0x5[sp]
ram:0004f736  st.b r0,0x6[sp]
ram:0004f73a  mov sp,r7
ram:0004f73c  movea 0x79,r0,r6
ram:0004f740  mov 0x7,r8
ram:0004f742  jarl 0x0003a4e6,lp
ram:0004f746  LAB_ram_0004f746: ld.w 0x10[sp],r27
ram:0004f74a  ld.w 0xc[sp],r28
ram:0004f74e  ld.w 0x8[sp],r29
ram:0004f752  ld.w 0x14[sp],lp
ram:0004f756  addi 0x18,sp,sp
ram:0004f75a  jmp [lp]
*/

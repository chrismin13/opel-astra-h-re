// CWodMenu_OnValue @ ram:0008c9ea  (312 bytes)

/* Passes a value to the page */

undefined1
CWodMenu_OnValue(int param_1,uint param_2,undefined4 param_3,byte param_4,undefined4 param_5,
                undefined2 param_6)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  
  param_2 = param_2 & 0xff;
  uVar4 = (uint)param_4;
  if (param_2 == 0) {
    if (((uVar4 != 0) && (uVar4 < 7)) && (*(int *)(uVar4 * 4 + param_1 + 8) != 0)) {
      *(byte *)(param_1 + 10) = param_4;
      iVar1 = **(int **)(uVar4 * 4 + param_1 + 8);
      uVar2 = (**(code **)(iVar1 + 0x1c))
                        ((int)*(short *)(iVar1 + 0x18) + *(int *)(uVar4 * 4 + param_1 + 8));
      return uVar2;
    }
  }
  else if ((((param_2 != 0) && (param_2 < 7)) && (*(int *)(param_2 * 4 + param_1 + 8) != 0)) &&
          (piVar3 = *(int **)(*(int *)(param_2 * 4 + param_1 + 8) + 0x110), piVar3 != (int *)0x0)) {
    uVar2 = (**(code **)(*piVar3 + 0x24))
                      ((int)*(short *)(*piVar3 + 0x20) + (int)piVar3,uVar4,param_5,param_6);
    return uVar2;
  }
  return 0;
}


/* ---- disassembly ----
ram:0008c9ea  addi -0x14,sp,sp
ram:0008c9ee  st.w lp,0x10[sp]
ram:0008c9f2  st.w r26,0xc[sp]
ram:0008c9f6  st.w r27,0x8[sp]
ram:0008c9fa  st.w r28,0x4[sp]
ram:0008c9fe  st.w r29,0x0[sp]
ram:0008ca02  mov r6,r28
ram:0008ca04  zxb r7
ram:0008ca06  mov r9,r29
ram:0008ca08  zxb r29
ram:0008ca0a  ld.w 0x14[sp],r27
ram:0008ca0e  ld.hu 0x18[sp],r26
ram:0008ca12  mov r7,r17
ram:0008ca14  cmp r0,r17
ram:0008ca16  bne 0x0008ca92
ram:0008ca18  mov r29,r16
ram:0008ca1a  cmp r0,r16
ram:0008ca1c  bnh 0x0008cb04
ram:0008ca1e  mov r29,r15
ram:0008ca20  cmp 0x6,r15
ram:0008ca22  bh 0x0008cb04
ram:0008ca24  movea 0xc,r28,r13
ram:0008ca28  addi -0x4,r13,r14
ram:0008ca2c  mov r29,r11
ram:0008ca2e  shl 0x2,r11
ram:0008ca30  mov r11,r12
ram:0008ca32  mov r12,r10
ram:0008ca34  add r14,r10
ram:0008ca36  ld.w 0x0[r10],r17
ram:0008ca3a  cmp r0,r17
ram:0008ca3c  be 0x0008cb04
ram:0008ca3e  st.b r29,0xa[r28]
ram:0008ca42  movea 0xc,r28,r15
ram:0008ca46  addi -0x4,r15,r16
ram:0008ca4a  mov r29,r13
ram:0008ca4c  shl 0x2,r13
ram:0008ca4e  mov r13,r14
ram:0008ca50  mov r14,r12
ram:0008ca52  add r16,r12
ram:0008ca54  ld.w 0x0[r12],r11
ram:0008ca58  ld.w 0x0[r11],r9
ram:0008ca5c  addi 0x18,r9,r9
ram:0008ca60  movea 0xc,r28,r17
ram:0008ca64  addi -0x4,r17,r10
ram:0008ca68  mov r29,r15
ram:0008ca6a  shl 0x2,r15
ram:0008ca6c  mov r15,r16
ram:0008ca6e  mov r16,r14
ram:0008ca70  add r10,r14
ram:0008ca72  ld.w 0x0[r14],r13
ram:0008ca76  ld.h 0x0[r9],r11
ram:0008ca7a  mov r11,r12
ram:0008ca7c  add r13,r12
ram:0008ca7e  mov r12,r6
ram:0008ca80  ld.w 0x4[r9],r10
ram:0008ca84  mov 0x8ca8c,lp
ram:0008ca8a  jmp [r10]
ram:0008ca8c  mov r10,r11
ram:0008ca8e  zxb r11
ram:0008ca90  br 0x0008cb06
ram:0008ca92  LAB_ram_0008ca92: mov r7,r17
ram:0008ca94  cmp r0,r17
ram:0008ca96  bnh 0x0008cb04
ram:0008ca98  mov r7,r16
ram:0008ca9a  cmp 0x7,r16
ram:0008ca9c  bnc 0x0008cb04
ram:0008ca9e  movea 0xc,r28,r14
ram:0008caa2  addi -0x4,r14,r15
ram:0008caa6  mov r7,r12
ram:0008caa8  shl 0x2,r12
ram:0008caaa  mov r12,r13
ram:0008caac  mov r13,r11
ram:0008caae  add r15,r11
ram:0008cab0  ld.w 0x0[r11],r10
ram:0008cab4  cmp r0,r10
ram:0008cab6  be 0x0008cb04
ram:0008cab8  movea 0xc,r28,r16
ram:0008cabc  addi -0x4,r16,r17
ram:0008cac0  mov r7,r14
ram:0008cac2  shl 0x2,r14
ram:0008cac4  mov r14,r15
ram:0008cac6  mov r15,r13
ram:0008cac8  add r17,r13
ram:0008caca  ld.w 0x0[r13],r10
ram:0008cace  ld.w 0x110[r10],r10
ram:0008cad2  cmp r0,r10
ram:0008cad4  be 0x0008cb04
ram:0008cad6  ld.w 0x0[r10],r13
ram:0008cada  addi 0x20,r13,r13
ram:0008cade  ld.h 0x0[r13],r11
ram:0008cae2  mov r11,r12
ram:0008cae4  add r10,r12
ram:0008cae6  mov r12,r6
ram:0008cae8  mov r29,r10
ram:0008caea  mov r10,r7
ram:0008caec  mov r27,r8
ram:0008caee  mov r26,r17
ram:0008caf0  mov r17,r9
ram:0008caf2  ld.w 0x4[r13],r16
ram:0008caf6  mov 0x8cafe,lp
ram:0008cafc  jmp [r16]
ram:0008cafe  mov r10,r11
ram:0008cb00  zxb r11
ram:0008cb02  br 0x0008cb06
ram:0008cb04  LAB_ram_0008cb04: mov 0x0,r11
ram:0008cb06  LAB_ram_0008cb06: mov r11,r10
ram:0008cb08  ld.w 0x10[sp],lp
ram:0008cb0c  ld.w 0x0[sp],r29
ram:0008cb10  ld.w 0x4[sp],r28
ram:0008cb14  ld.w 0x8[sp],r27
ram:0008cb18  ld.w 0xc[sp],r26
ram:0008cb1c  addi 0x14,sp,sp
ram:0008cb20  jmp [lp]
*/

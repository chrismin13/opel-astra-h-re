// FUN_ram_0003e5a2 @ ram:0003e5a2  (216 bytes)

undefined4 FUN_ram_0003e5a2(int param_1,char param_2,char param_3,char param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 100) <= uVar1) {
      FUN_ram_0003eb00(param_1);
      *param_5 = 1;
      return 0;
    }
    if (param_4 != '\0') break;
    if ((**(char **)(uVar1 * 4 + param_1) == param_3) &&
       (*(char *)(uVar1 * 0xc + param_1 + 0x6d) == param_2)) {
      *(undefined1 *)(uVar1 * 0xc + param_1 + 0x6d) = 0;
      FUN_ram_0003eb00(param_1);
      *param_5 = 0;
      return 1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  }
  iVar2 = FUN_ram_0003e72a(param_1,1,param_2);
  FUN_ram_0003eb00(param_1);
  if (iVar2 != 0) {
    *param_5 = 0;
    return 1;
  }
  *param_5 = 1;
  return 0;
}


/* ---- disassembly ----
ram:0003e5a2  add -0x10,sp
ram:0003e5a4  st.w lp,0xc[sp]
ram:0003e5a8  st.w r27,0x8[sp]
ram:0003e5ac  st.w r28,0x4[sp]
ram:0003e5b0  st.w r29,0x0[sp]
ram:0003e5b4  mov r6,r29
ram:0003e5b6  mov r7,lp
ram:0003e5b8  zxb lp
ram:0003e5ba  zxb r8
ram:0003e5bc  mov r9,r27
ram:0003e5be  zxb r27
ram:0003e5c0  ld.w 0x10[sp],r28
ram:0003e5c4  mov 0x0,r9
ram:0003e5c6  br 0x0003e64a
ram:0003e5c8  LAB_ram_0003e5c8: mov r27,r17
ram:0003e5ca  cmp r0,r17
ram:0003e5cc  be 0x0003e5fa
ram:0003e5ce  mov r29,r6
ram:0003e5d0  mov lp,r16
ram:0003e5d2  mov r16,r8
ram:0003e5d4  mov 0x1,r7
ram:0003e5d6  jarl 0x0003e72a,lp
ram:0003e5da  mov r10,r27
ram:0003e5dc  mov r29,r6
ram:0003e5de  jarl 0x0003eb00,lp
ram:0003e5e2  mov r27,r15
ram:0003e5e4  cmp r0,r15
ram:0003e5e6  be 0x0003e5f0
ram:0003e5e8  st.w r0,0x0[r28]
ram:0003e5ec  mov 0x1,r11
ram:0003e5ee  br 0x0003e662
ram:0003e5f0  LAB_ram_0003e5f0: mov 0x1,r14
ram:0003e5f2  st.w r14,0x0[r28]
ram:0003e5f6  mov 0x0,r11
ram:0003e5f8  br 0x0003e662
ram:0003e5fa  LAB_ram_0003e5fa: mov r9,r12
ram:0003e5fc  shl 0x2,r12
ram:0003e5fe  mov r12,r13
ram:0003e600  mov r13,r11
ram:0003e602  add r29,r11
ram:0003e604  ld.w 0x0[r11],r10
ram:0003e608  ld.bu 0x0[r10],r10
ram:0003e60c  mov r8,r17
ram:0003e60e  cmp r17,r10
ram:0003e610  bne 0x0003e646
ram:0003e612  mulhi 0xc,r9,r16
ram:0003e616  movea 0x6c,r29,r14
ram:0003e61a  mov r16,r15
ram:0003e61c  add r14,r15
ram:0003e61e  ld.bu 0x1[r15],r13
ram:0003e622  mov lp,r12
ram:0003e624  cmp r12,r13
ram:0003e626  bne 0x0003e646
ram:0003e628  mulhi 0xc,r9,r11
ram:0003e62c  movea 0x6c,r29,r17
ram:0003e630  mov r11,r10
ram:0003e632  add r17,r10
ram:0003e634  st.b r0,0x1[r10]
ram:0003e638  mov r29,r6
ram:0003e63a  jarl 0x0003eb00,lp
ram:0003e63e  st.w r0,0x0[r28]
ram:0003e642  mov 0x1,r11
ram:0003e644  br 0x0003e662
ram:0003e646  LAB_ram_0003e646: add 0x1,r9
ram:0003e648  zxb r9
ram:0003e64a  LAB_ram_0003e64a: mov r9,r16
ram:0003e64c  ld.bu 0x64[r29],r15
ram:0003e650  cmp r15,r16
ram:0003e652  bc 0x0003e5c8
ram:0003e654  mov r29,r6
ram:0003e656  jarl 0x0003eb00,lp
ram:0003e65a  mov 0x1,r14
ram:0003e65c  st.w r14,0x0[r28]
ram:0003e660  mov 0x0,r11
ram:0003e662  LAB_ram_0003e662: mov r11,r10
ram:0003e664  ld.w 0xc[sp],lp
ram:0003e668  ld.w 0x0[sp],r29
ram:0003e66c  ld.w 0x4[sp],r28
ram:0003e670  ld.w 0x8[sp],r27
ram:0003e674  addi 0x10,sp,sp
ram:0003e678  jmp [lp]
*/

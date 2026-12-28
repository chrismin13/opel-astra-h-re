// FUN_ram_0008cc28 @ ram:0008cc28  (160 bytes)

void FUN_ram_0008cc28(int param_1)

{
  uint uVar1;
  undefined2 uStack_e;
  
  uStack_e = 0;
  uVar1 = 0;
  do {
    FUN_ram_0008b3de(uVar1 * 0x110 + param_1 + 0x114,0x4000);
    FUN_ram_0008b59a(uVar1 * 0x110 + param_1 + 0x114,&uStack_e,0);
    FUN_ram_0008b3de(uVar1 * 0x110 + param_1 + 0x1ba4,0x4000);
    FUN_ram_0008b59a(uVar1 * 0x110 + param_1 + 0x1ba4,&uStack_e,0);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x19);
  *(undefined1 *)(param_1 + 0x3661) = 1;
  *(undefined1 *)(param_1 + 0x3663) = 1;
  *(undefined1 *)(param_1 + 0x110) = 0;
  return;
}


/* ---- disassembly ----
ram:0008cc28  add -0x10,sp
ram:0008cc2a  st.w lp,0xc[sp]
ram:0008cc2e  st.w r28,0x8[sp]
ram:0008cc32  st.w r29,0x4[sp]
ram:0008cc36  mov r6,r28
ram:0008cc38  st.h r0,0x2[sp]
ram:0008cc3c  mov 0x0,r29
ram:0008cc3e  LAB_ram_0008cc3e: mulhi 0x110,r29,r17
ram:0008cc42  movea 0x114,r28,r15
ram:0008cc46  mov r17,r16
ram:0008cc48  add r15,r16
ram:0008cc4a  mov r16,r6
ram:0008cc4c  movea 0x4000,r0,r7
ram:0008cc50  jarl 0x0008b3de,lp
ram:0008cc54  mulhi 0x110,r29,r14
ram:0008cc58  movea 0x114,r28,r12
ram:0008cc5c  mov r14,r13
ram:0008cc5e  add r12,r13
ram:0008cc60  mov r13,r6
ram:0008cc62  movea 0x2,sp,r7
ram:0008cc66  mov 0x0,r8
ram:0008cc68  jarl 0x0008b59a,lp
ram:0008cc6c  mulhi 0x110,r29,r11
ram:0008cc70  movea 0x1ba4,r28,r17
ram:0008cc74  mov r11,r10
ram:0008cc76  add r17,r10
ram:0008cc78  mov r10,r6
ram:0008cc7a  movea 0x4000,r0,r7
ram:0008cc7e  jarl 0x0008b3de,lp
ram:0008cc82  mulhi 0x110,r29,r16
ram:0008cc86  movea 0x1ba4,r28,r14
ram:0008cc8a  mov r16,r15
ram:0008cc8c  add r14,r15
ram:0008cc8e  mov r15,r6
ram:0008cc90  movea 0x2,sp,r7
ram:0008cc94  mov 0x0,r8
ram:0008cc96  jarl 0x0008b59a,lp
ram:0008cc9a  add 0x1,r29
ram:0008cc9c  zxb r29
ram:0008cc9e  mov r29,r13
ram:0008cca0  addi -0x19,r13,r0
ram:0008cca4  bnc 0x0008cc3e
ram:0008cca6  mov 0x1,r12
ram:0008cca8  st.b r12,0x3661[r28]
ram:0008ccac  mov 0x1,r11
ram:0008ccae  st.b r11,0x3663[r28]
ram:0008ccb2  st.b r0,0x110[r28]
ram:0008ccb6  ld.w 0xc[sp],lp
ram:0008ccba  ld.w 0x4[sp],r29
ram:0008ccbe  ld.w 0x8[sp],r28
ram:0008ccc2  addi 0x10,sp,sp
ram:0008ccc6  jmp [lp]
*/

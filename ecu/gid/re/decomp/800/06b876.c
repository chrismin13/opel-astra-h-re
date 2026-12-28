// FUN_ram_0006b876 @ ram:0006b876  (186 bytes)

undefined4 FUN_ram_0006b876(uint param_1)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  short sVar4;
  byte local_2c [30];
  short local_e;
  
  uVar3 = 1;
  sVar4 = 0;
  if ((param_1 & 0xff) != 0) {
    DAT_ram_01029d8a = 1;
    FUN_ram_0006bd4a((param_1 & 0xff) << 5,local_2c,0x20);
    DAT_ram_01029d8a = 0;
    uVar1 = 0;
    do {
      if ((uVar1 & 1) == 0) {
        uVar2 = (ushort)local_2c[uVar1] << 8;
      }
      else {
        uVar2 = (ushort)local_2c[uVar1];
      }
      sVar4 = sVar4 + uVar2;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0x1e);
    if (local_e != sVar4) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0006b876  addi -0x2c,sp,sp
ram:0006b87a  st.w lp,0x28[sp]
ram:0006b87e  st.w r28,0x24[sp]
ram:0006b882  st.w r29,0x20[sp]
ram:0006b886  mov r6,r10
ram:0006b888  zxb r10
ram:0006b88a  mov 0x1,r28
ram:0006b88c  mov 0x0,r29
ram:0006b88e  mov r10,r17
ram:0006b890  cmp r0,r17
ram:0006b892  be 0x0006b916
ram:0006b894  mov 0x1,r16
ram:0006b896  movhi 0x103,r0,r1
ram:0006b89a  st.b r16,-0x6276[r1]
ram:0006b89e  mov r10,r14
ram:0006b8a0  shl 0x5,r14
ram:0006b8a2  mov r14,r15
ram:0006b8a4  mov r15,r13
ram:0006b8a6  zxh r13
ram:0006b8a8  mov r13,r12
ram:0006b8aa  mov r12,r6
ram:0006b8ac  movea 0x0,sp,r7
ram:0006b8b0  movea 0x20,r0,r8
ram:0006b8b4  jarl 0x0006bd4a,lp
ram:0006b8b8  movhi 0x103,r0,r1
ram:0006b8bc  st.b r0,-0x6276[r1]
ram:0006b8c0  movea 0x0,sp,r10
ram:0006b8c4  addi 0x1e,r10,r11
ram:0006b8c8  ld.hu 0x0[r11],r8
ram:0006b8cc  mov 0x0,r9
ram:0006b8ce  LAB_ram_0006b8ce: andi 0x1,r9,r17
ram:0006b8d2  mov r17,r16
ram:0006b8d4  cmp r0,r16
ram:0006b8d6  be 0x0006b8ec
ram:0006b8d8  movea 0x0,sp,r14
ram:0006b8dc  mov r9,r15
ram:0006b8de  add r14,r15
ram:0006b8e0  ld.bu 0x0[r15],r13
ram:0006b8e4  mov r13,r12
ram:0006b8e6  add r12,r29
ram:0006b8e8  zxh r29
ram:0006b8ea  br 0x0006b900
ram:0006b8ec  LAB_ram_0006b8ec: movea 0x0,sp,r10
ram:0006b8f0  mov r9,r11
ram:0006b8f2  add r10,r11
ram:0006b8f4  ld.bu 0x0[r11],r17
ram:0006b8f8  mov r17,r16
ram:0006b8fa  shl 0x8,r16
ram:0006b8fc  add r16,r29
ram:0006b8fe  zxh r29
ram:0006b900  LAB_ram_0006b900: add 0x1,r9
ram:0006b902  zxb r9
ram:0006b904  mov r9,r15
ram:0006b906  addi -0x1e,r15,r0
ram:0006b90a  bnc 0x0006b8ce
ram:0006b90c  mov r8,r14
ram:0006b90e  mov r29,r13
ram:0006b910  cmp r13,r14
ram:0006b912  be 0x0006b916
ram:0006b914  mov 0x0,r28
ram:0006b916  LAB_ram_0006b916: mov r28,r12
ram:0006b918  mov r12,r11
ram:0006b91a  zxb r11
ram:0006b91c  mov r11,r10
ram:0006b91e  ld.w 0x28[sp],lp
ram:0006b922  ld.w 0x20[sp],r29
ram:0006b926  ld.w 0x24[sp],r28
ram:0006b92a  addi 0x2c,sp,sp
ram:0006b92e  jmp [lp]
*/

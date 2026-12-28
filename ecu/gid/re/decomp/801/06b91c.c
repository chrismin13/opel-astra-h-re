// FUN_ram_0006b91c @ ram:0006b91c  (186 bytes)

undefined4 FUN_ram_0006b91c(uint param_1)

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
    DAT_ram_01029eb6 = 1;
    FUN_ram_0006bdf0((param_1 & 0xff) << 5,local_2c,0x20);
    DAT_ram_01029eb6 = 0;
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
ram:0006b91c  addi -0x2c,sp,sp
ram:0006b920  st.w lp,0x28[sp]
ram:0006b924  st.w r28,0x24[sp]
ram:0006b928  st.w r29,0x20[sp]
ram:0006b92c  mov r6,r10
ram:0006b92e  zxb r10
ram:0006b930  mov 0x1,r28
ram:0006b932  mov 0x0,r29
ram:0006b934  mov r10,r17
ram:0006b936  cmp r0,r17
ram:0006b938  be 0x0006b9bc
ram:0006b93a  mov 0x1,r16
ram:0006b93c  movhi 0x103,r0,r1
ram:0006b940  st.b r16,-0x614a[r1]
ram:0006b944  mov r10,r14
ram:0006b946  shl 0x5,r14
ram:0006b948  mov r14,r15
ram:0006b94a  mov r15,r13
ram:0006b94c  zxh r13
ram:0006b94e  mov r13,r12
ram:0006b950  mov r12,r6
ram:0006b952  movea 0x0,sp,r7
ram:0006b956  movea 0x20,r0,r8
ram:0006b95a  jarl 0x0006bdf0,lp
ram:0006b95e  movhi 0x103,r0,r1
ram:0006b962  st.b r0,-0x614a[r1]
ram:0006b966  movea 0x0,sp,r10
ram:0006b96a  addi 0x1e,r10,r11
ram:0006b96e  ld.hu 0x0[r11],r8
ram:0006b972  mov 0x0,r9
ram:0006b974  LAB_ram_0006b974: andi 0x1,r9,r17
ram:0006b978  mov r17,r16
ram:0006b97a  cmp r0,r16
ram:0006b97c  be 0x0006b992
ram:0006b97e  movea 0x0,sp,r14
ram:0006b982  mov r9,r15
ram:0006b984  add r14,r15
ram:0006b986  ld.bu 0x0[r15],r13
ram:0006b98a  mov r13,r12
ram:0006b98c  add r12,r29
ram:0006b98e  zxh r29
ram:0006b990  br 0x0006b9a6
ram:0006b992  LAB_ram_0006b992: movea 0x0,sp,r10
ram:0006b996  mov r9,r11
ram:0006b998  add r10,r11
ram:0006b99a  ld.bu 0x0[r11],r17
ram:0006b99e  mov r17,r16
ram:0006b9a0  shl 0x8,r16
ram:0006b9a2  add r16,r29
ram:0006b9a4  zxh r29
ram:0006b9a6  LAB_ram_0006b9a6: add 0x1,r9
ram:0006b9a8  zxb r9
ram:0006b9aa  mov r9,r15
ram:0006b9ac  addi -0x1e,r15,r0
ram:0006b9b0  bnc 0x0006b974
ram:0006b9b2  mov r8,r14
ram:0006b9b4  mov r29,r13
ram:0006b9b6  cmp r13,r14
ram:0006b9b8  be 0x0006b9bc
ram:0006b9ba  mov 0x0,r28
ram:0006b9bc  LAB_ram_0006b9bc: mov r28,r12
ram:0006b9be  mov r12,r11
ram:0006b9c0  zxb r11
ram:0006b9c2  mov r11,r10
ram:0006b9c4  ld.w 0x28[sp],lp
ram:0006b9c8  ld.w 0x20[sp],r29
ram:0006b9cc  ld.w 0x24[sp],r28
ram:0006b9d0  addi 0x2c,sp,sp
ram:0006b9d4  jmp [lp]
*/

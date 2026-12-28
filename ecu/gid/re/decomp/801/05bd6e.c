// FUN_ram_0005bd6e @ ram:0005bd6e  (100 bytes)

void FUN_ram_0005bd6e(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 100) = 0;
  return;
}


/* ---- disassembly ----
ram:0005bd6e  add -0xc,sp
ram:0005bd70  st.w lp,0x8[sp]
ram:0005bd74  st.w r28,0x4[sp]
ram:0005bd78  st.w r29,0x0[sp]
ram:0005bd7c  mov r6,r28
ram:0005bd7e  mov 0x0,r29
ram:0005bd80  br 0x0005bdb6
ram:0005bd82  LAB_ram_0005bd82: mov r29,r13
ram:0005bd84  shl 0x2,r13
ram:0005bd86  mov r13,r16
ram:0005bd88  add r28,r16
ram:0005bd8a  ld.w 0x30[r16],r11
ram:0005bd8e  movea 0x30,r28,r15
ram:0005bd92  mov r15,r12
ram:0005bd94  add r12,r13
ram:0005bd96  ld.w 0x2c[r11],r11
ram:0005bd9a  ld.w 0x0[r13],r6
ram:0005bd9e  ld.h 0x28[r11],r10
ram:0005bda2  ld.w 0x2c[r11],r16
ram:0005bda6  mov 0x5bdb2,lp
ram:0005bdac  mov r10,r17
ram:0005bdae  add r17,r6
ram:0005bdb0  jmp [r16]
ram:0005bdb2  add 0x1,r29
ram:0005bdb4  sxh r29
ram:0005bdb6  LAB_ram_0005bdb6: ld.hu 0x64[r28],r14
ram:0005bdba  cmp r14,r29
ram:0005bdbc  blt 0x0005bd82
ram:0005bdbe  st.h r0,0x64[r28]
ram:0005bdc2  ld.w 0x4[sp],r28
ram:0005bdc6  ld.w 0x0[sp],r29
ram:0005bdca  ld.w 0x8[sp],lp
ram:0005bdce  add 0xc,sp
ram:0005bdd0  jmp [lp]
*/

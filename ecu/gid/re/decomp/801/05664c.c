// FUN_ram_0005664c @ ram:0005664c  (124 bytes)

void FUN_ram_0005664c(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  *(undefined4 *)(param_1 + 0x170) = param_2;
  (**(code **)(*(int *)(param_1 + 0x124) + 0xfc))
            (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0xf8));
  uVar4 = 0;
  do {
    iVar2 = uVar4 * 0xd8 + param_1;
    sVar1 = *(short *)(*(int *)(iVar2 + 0x208) + 0xf8);
    pcVar3 = *(code **)(*(int *)(iVar2 + 0x208) + 0xfc);
    *(undefined4 *)(iVar2 + 0x254) = param_2;
    (*pcVar3)(iVar2 + 0x1dc + (int)sVar1,param_2);
    uVar4 = uVar4 + 1 & 0xffff;
  } while (uVar4 < 6);
  return;
}


/* ---- disassembly ----
ram:0005664c  add -0x10,sp
ram:0005664e  st.w lp,0xc[sp]
ram:00056652  st.w r27,0x8[sp]
ram:00056656  st.w r29,0x0[sp]
ram:0005665a  st.w r28,0x4[sp]
ram:0005665e  mov r6,r28
ram:00056660  ld.w 0x124[r28],r10
ram:00056664  st.w r7,0x170[r28]
ram:00056668  movea 0xf8,r28,r6
ram:0005666c  ld.h 0xf8[r10],r16
ram:00056670  ld.w 0xfc[r10],r14
ram:00056674  mov r7,r27
ram:00056676  mov 0x56680,lp
ram:0005667c  add r16,r6
ram:0005667e  jmp [r14]
ram:00056680  mov 0x0,r29
ram:00056682  LAB_ram_00056682: mov r29,r11
ram:00056684  mul 0xd8,r11,r0
ram:00056688  add r28,r11
ram:0005668a  ld.w 0x208[r11],r10
ram:0005668e  mov r27,r7
ram:00056690  mov 0x566aa,lp
ram:00056696  ld.h 0xf8[r10],r16
ram:0005669a  ld.w 0xfc[r10],r15
ram:0005669e  st.w r27,0x254[r11]
ram:000566a2  addi 0x1dc,r11,r6
ram:000566a6  add r16,r6
ram:000566a8  jmp [r15]
ram:000566aa  add 0x1,r29
ram:000566ac  zxh r29
ram:000566ae  cmp 0x6,r29
ram:000566b0  bc 0x00056682
ram:000566b2  ld.w 0x8[sp],r27
ram:000566b6  ld.w 0x4[sp],r28
ram:000566ba  ld.w 0x0[sp],r29
ram:000566be  ld.w 0xc[sp],lp
ram:000566c2  addi 0x10,sp,sp
ram:000566c6  jmp [lp]
*/

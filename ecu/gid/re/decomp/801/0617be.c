// FUN_ram_000617be @ ram:000617be  (100 bytes)

void FUN_ram_000617be(int param_1)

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
ram:000617be  add -0xc,sp
ram:000617c0  st.w lp,0x8[sp]
ram:000617c4  st.w r28,0x4[sp]
ram:000617c8  st.w r29,0x0[sp]
ram:000617cc  mov r6,r28
ram:000617ce  mov 0x0,r29
ram:000617d0  br 0x00061806
ram:000617d2  LAB_ram_000617d2: mov r29,r13
ram:000617d4  shl 0x2,r13
ram:000617d6  mov r13,r16
ram:000617d8  add r28,r16
ram:000617da  ld.w 0x30[r16],r11
ram:000617de  movea 0x30,r28,r15
ram:000617e2  mov r15,r12
ram:000617e4  add r12,r13
ram:000617e6  ld.w 0x2c[r11],r11
ram:000617ea  ld.w 0x0[r13],r6
ram:000617ee  ld.h 0x28[r11],r10
ram:000617f2  ld.w 0x2c[r11],r16
ram:000617f6  mov 0x61802,lp
ram:000617fc  mov r10,r17
ram:000617fe  add r17,r6
ram:00061800  jmp [r16]
ram:00061802  add 0x1,r29
ram:00061804  sxh r29
ram:00061806  LAB_ram_00061806: ld.hu 0x64[r28],r14
ram:0006180a  cmp r14,r29
ram:0006180c  blt 0x000617d2
ram:0006180e  st.h r0,0x64[r28]
ram:00061812  ld.w 0x4[sp],r28
ram:00061816  ld.w 0x0[sp],r29
ram:0006181a  ld.w 0x8[sp],lp
ram:0006181e  add 0xc,sp
ram:00061820  jmp [lp]
*/

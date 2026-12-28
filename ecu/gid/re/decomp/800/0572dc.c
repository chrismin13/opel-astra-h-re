// FUN_ram_000572dc @ ram:000572dc  (206 bytes)

void FUN_ram_000572dc(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_0005073e();
  FUN_ram_0004da16(iVar1 + 4,param_1);
  FUN_ram_0005434c(param_1 + 0x704);
  FUN_ram_00038fe2(&DAT_ram_01028904);
  FUN_ram_00038fe2(&DAT_ram_01028918);
  (**(code **)(*(int *)(param_1 + 0x124) + 0x5c))
            (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0x58));
  (**(code **)(*(int *)(param_1 + 0xa8) + 0x5c))
            (param_1 + 0x7c + (int)*(short *)(*(int *)(param_1 + 0xa8) + 0x58));
  for (uVar2 = 0; uVar2 < *(byte *)(param_1 + 0x1d9); uVar2 = uVar2 + 1 & 0xff) {
    iVar1 = *(int *)(uVar2 * 0xd8 + param_1 + 0x208);
    (**(code **)(iVar1 + 0x5c))((int)*(short *)(iVar1 + 0x58) + uVar2 * 0xd8 + param_1 + 0x1dc);
  }
  FUN_ram_0002ed06(DAT_ram_0100042c,8);
  log_printf("List Delete()\r\n");
  return;
}


/* ---- disassembly ----
ram:000572dc  add -0xc,sp
ram:000572de  st.w lp,0x8[sp]
ram:000572e2  st.w r28,0x4[sp]
ram:000572e6  st.w r29,0x0[sp]
ram:000572ea  mov r6,r29
ram:000572ec  jarl 0x0005073e,lp
ram:000572f0  movea 0x4,r10,r6
ram:000572f4  mov r29,r7
ram:000572f6  jarl 0x0004da16,lp
ram:000572fa  movea 0x704,r29,r6
ram:000572fe  jarl 0x0005434c,lp
ram:00057302  mov 0x1028904,r6
ram:00057308  jarl 0x00038fe2,lp
ram:0005730c  mov 0x1028918,r6
ram:00057312  jarl 0x00038fe2,lp
ram:00057316  ld.w 0x124[r29],r13
ram:0005731a  ld.h 0x58[r13],r16
ram:0005731e  ld.w 0x5c[r13],r14
ram:00057322  movea 0xf8,r29,r6
ram:00057326  mov 0x57330,lp
ram:0005732c  add r16,r6
ram:0005732e  jmp [r14]
ram:00057330  ld.w 0xa8[r29],r13
ram:00057334  ld.h 0x58[r13],r12
ram:00057338  ld.w 0x5c[r13],r10
ram:0005733c  movea 0x7c,r29,r6
ram:00057340  mov 0x5734a,lp
ram:00057346  add r12,r6
ram:00057348  jmp [r10]
ram:0005734a  mov 0x0,r28
ram:0005734c  br 0x0005737a
ram:0005734e  LAB_ram_0005734e: mulhi 0xd8,r28,r15
ram:00057352  movea 0x1dc,r29,r16
ram:00057356  mov r15,r17
ram:00057358  add r29,r17
ram:0005735a  ld.w 0x208[r17],r10
ram:0005735e  mov r16,r14
ram:00057360  ld.h 0x58[r10],r12
ram:00057364  ld.w 0x5c[r10],r11
ram:00057368  add r14,r15
ram:0005736a  mov 0x57376,lp
ram:00057370  mov r12,r6
ram:00057372  add r15,r6
ram:00057374  jmp [r11]
ram:00057376  add 0x1,r28
ram:00057378  zxb r28
ram:0005737a  LAB_ram_0005737a: ld.bu 0x1d9[r29],r17
ram:0005737e  cmp r17,r28
ram:00057380  bc 0x0005734e
ram:00057382  movhi 0x100,r0,r6
ram:00057386  ld.w 0x42c[r6],r6
ram:0005738a  mov 0x8,r7
ram:0005738c  jarl 0x0002ed06,lp
ram:00057390  mov 0xce910,r6
ram:00057396  jarl 0x0002ed62,lp
ram:0005739a  ld.w 0x4[sp],r28
ram:0005739e  ld.w 0x0[sp],r29
ram:000573a2  ld.w 0x8[sp],lp
ram:000573a6  add 0xc,sp
ram:000573a8  jmp [lp]
*/

// FUN_ram_00057316 @ ram:00057316  (206 bytes)

void FUN_ram_00057316(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_00050760();
  FUN_ram_0004da38(iVar1 + 4,param_1);
  FUN_ram_00054386(param_1 + 0x704);
  FUN_ram_00038d40(&DAT_ram_01028a34);
  FUN_ram_00038d40(&DAT_ram_01028a48);
  (**(code **)(*(int *)(param_1 + 0x124) + 0x5c))
            (param_1 + 0xf8 + (int)*(short *)(*(int *)(param_1 + 0x124) + 0x58));
  (**(code **)(*(int *)(param_1 + 0xa8) + 0x5c))
            (param_1 + 0x7c + (int)*(short *)(*(int *)(param_1 + 0xa8) + 0x58));
  for (uVar2 = 0; uVar2 < *(byte *)(param_1 + 0x1d9); uVar2 = uVar2 + 1 & 0xff) {
    iVar1 = *(int *)(uVar2 * 0xd8 + param_1 + 0x208);
    (**(code **)(iVar1 + 0x5c))((int)*(short *)(iVar1 + 0x58) + uVar2 * 0xd8 + param_1 + 0x1dc);
  }
  FUN_ram_0002ea64(DAT_ram_01000430,8);
  log_printf("List Delete()\r\n");
  return;
}


/* ---- disassembly ----
ram:00057316  add -0xc,sp
ram:00057318  st.w lp,0x8[sp]
ram:0005731c  st.w r28,0x4[sp]
ram:00057320  st.w r29,0x0[sp]
ram:00057324  mov r6,r29
ram:00057326  jarl 0x00050760,lp
ram:0005732a  movea 0x4,r10,r6
ram:0005732e  mov r29,r7
ram:00057330  jarl 0x0004da38,lp
ram:00057334  movea 0x704,r29,r6
ram:00057338  jarl 0x00054386,lp
ram:0005733c  mov 0x1028a34,r6
ram:00057342  jarl 0x00038d40,lp
ram:00057346  mov 0x1028a48,r6
ram:0005734c  jarl 0x00038d40,lp
ram:00057350  ld.w 0x124[r29],r13
ram:00057354  ld.h 0x58[r13],r16
ram:00057358  ld.w 0x5c[r13],r14
ram:0005735c  movea 0xf8,r29,r6
ram:00057360  mov 0x5736a,lp
ram:00057366  add r16,r6
ram:00057368  jmp [r14]
ram:0005736a  ld.w 0xa8[r29],r13
ram:0005736e  ld.h 0x58[r13],r12
ram:00057372  ld.w 0x5c[r13],r10
ram:00057376  movea 0x7c,r29,r6
ram:0005737a  mov 0x57384,lp
ram:00057380  add r12,r6
ram:00057382  jmp [r10]
ram:00057384  mov 0x0,r28
ram:00057386  br 0x000573b4
ram:00057388  LAB_ram_00057388: mulhi 0xd8,r28,r15
ram:0005738c  movea 0x1dc,r29,r16
ram:00057390  mov r15,r17
ram:00057392  add r29,r17
ram:00057394  ld.w 0x208[r17],r10
ram:00057398  mov r16,r14
ram:0005739a  ld.h 0x58[r10],r12
ram:0005739e  ld.w 0x5c[r10],r11
ram:000573a2  add r14,r15
ram:000573a4  mov 0x573b0,lp
ram:000573aa  mov r12,r6
ram:000573ac  add r15,r6
ram:000573ae  jmp [r11]
ram:000573b0  add 0x1,r28
ram:000573b2  zxb r28
ram:000573b4  LAB_ram_000573b4: ld.bu 0x1d9[r29],r17
ram:000573b8  cmp r17,r28
ram:000573ba  bc 0x00057388
ram:000573bc  movhi 0x100,r0,r6
ram:000573c0  ld.w 0x430[r6],r6
ram:000573c4  mov 0x8,r7
ram:000573c6  jarl 0x0002ea64,lp
ram:000573ca  mov 0xcf934,r6
ram:000573d0  jarl 0x0002eac0,lp
ram:000573d4  ld.w 0x4[sp],r28
ram:000573d8  ld.w 0x0[sp],r29
ram:000573dc  ld.w 0x8[sp],lp
ram:000573e0  add 0xc,sp
ram:000573e2  jmp [lp]
*/

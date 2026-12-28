// FUN_ram_0004f080 @ ram:0004f080  (198 bytes)

int FUN_ram_0004f080(int param_1)

{
  short sVar1;
  int iVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x184), param_1 != 0)) {
    FUN_ram_0004f02a(param_1);
    *(undefined1 *)(param_1 + 0x17c) = 0;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cea28;
    iVar2 = DAT_ram_01008f88;
    *(undefined1 *)(param_1 + 0x181) = 0;
    *(undefined1 *)(param_1 + 0x180) = 0;
    sVar1 = *(short *)(iVar2 + 0xf8);
    *(undefined1 *)(param_1 + 0x17d) = 2;
    *(undefined **)(param_1 + 0xfc) = &DAT_ram_01008f5c;
    DAT_ram_01008fd4 = param_1;
    (**(code **)(iVar2 + 0xfc))(&DAT_ram_01008f5c + sVar1,param_1);
    iVar2 = DAT_ram_01009068;
    sVar1 = *(short *)(DAT_ram_01009068 + 0xf8);
    DAT_ram_010090b4 = param_1;
    *(undefined **)((short)(*(byte *)(param_1 + 0x17d) - 1) * 4 + param_1 + 0xfc) =
         &DAT_ram_0100903c;
    (**(code **)(iVar2 + 0xfc))(&DAT_ram_0100903c + sVar1,param_1);
    *(undefined2 *)(param_1 + 0x17e) = 0;
    *(undefined1 *)(param_1 + 0x182) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004f080  add -0x10,sp
ram:0004f082  st.w lp,0xc[sp]
ram:0004f086  st.w r27,0x8[sp]
ram:0004f08a  st.w r28,0x4[sp]
ram:0004f08e  st.w r29,0x0[sp]
ram:0004f092  mov r6,r29
ram:0004f094  cmp r0,r29
ram:0004f096  bne 0x0004f0a6
ram:0004f098  movea 0x184,r0,r6
ram:0004f09c  jarl 0x000b6166,lp
ram:0004f0a0  mov r10,r29
ram:0004f0a2  cmp r0,r29
ram:0004f0a4  be 0x0004f12e
ram:0004f0a6  LAB_ram_0004f0a6: mov 0x1008f5c,r28
ram:0004f0ac  mov 0x100903c,r27
ram:0004f0b2  mov r29,r6
ram:0004f0b4  jarl 0x0004f02a,lp
ram:0004f0b8  st.b r0,0x17c[r29]
ram:0004f0bc  mov 0xcea28,r17
ram:0004f0c2  st.w r17,0x2c[r29]
ram:0004f0c6  ld.w 0x2c[r28],r10
ram:0004f0ca  st.b r0,0x181[r29]
ram:0004f0ce  st.b r0,0x180[r29]
ram:0004f0d2  mov 0x2,r16
ram:0004f0d4  ld.h 0xf8[r10],r14
ram:0004f0d8  st.b r16,0x17d[r29]
ram:0004f0dc  st.w r28,0xfc[r29]
ram:0004f0e0  st.w r29,0x78[r28]
ram:0004f0e4  mov r14,r6
ram:0004f0e6  ld.w 0xfc[r10],r13
ram:0004f0ea  add r28,r6
ram:0004f0ec  mov r29,r7
ram:0004f0ee  mov 0x4f0f6,lp
ram:0004f0f4  jmp [r13]
ram:0004f0f6  ld.bu 0x17d[r29],r12
ram:0004f0fa  ld.w 0x2c[r27],r10
ram:0004f0fe  st.w r29,0x78[r27]
ram:0004f102  mov r29,r7
ram:0004f104  addi -0x1,r12,r15
ram:0004f108  sxh r15
ram:0004f10a  shl 0x2,r15
ram:0004f10c  ld.h 0xf8[r10],r12
ram:0004f110  add r29,r15
ram:0004f112  st.w r27,0xfc[r15]
ram:0004f116  ld.w 0xfc[r10],r11
ram:0004f11a  mov r12,r6
ram:0004f11c  add r27,r6
ram:0004f11e  mov 0x4f126,lp
ram:0004f124  jmp [r11]
ram:0004f126  st.h r0,0x17e[r29]
ram:0004f12a  st.b r0,0x182[r29]
ram:0004f12e  LAB_ram_0004f12e: mov r29,r10
ram:0004f130  ld.w 0x8[sp],r27
ram:0004f134  ld.w 0x4[sp],r28
ram:0004f138  ld.w 0x0[sp],r29
ram:0004f13c  ld.w 0xc[sp],lp
ram:0004f140  addi 0x10,sp,sp
ram:0004f144  jmp [lp]
*/

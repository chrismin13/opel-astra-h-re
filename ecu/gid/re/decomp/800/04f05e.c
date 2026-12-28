// FUN_ram_0004f05e @ ram:0004f05e  (198 bytes)

int FUN_ram_0004f05e(int param_1)

{
  short sVar1;
  int iVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x184), param_1 != 0)) {
    FUN_ram_0004f008(param_1);
    *(undefined1 *)(param_1 + 0x17c) = 0;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cda04;
    iVar2 = DAT_ram_01008f84;
    *(undefined1 *)(param_1 + 0x181) = 0;
    *(undefined1 *)(param_1 + 0x180) = 0;
    sVar1 = *(short *)(iVar2 + 0xf8);
    *(undefined1 *)(param_1 + 0x17d) = 2;
    *(undefined **)(param_1 + 0xfc) = &DAT_ram_01008f58;
    DAT_ram_01008fd0 = param_1;
    (**(code **)(iVar2 + 0xfc))(&DAT_ram_01008f58 + sVar1,param_1);
    iVar2 = DAT_ram_01009064;
    sVar1 = *(short *)(DAT_ram_01009064 + 0xf8);
    DAT_ram_010090b0 = param_1;
    *(undefined **)((short)(*(byte *)(param_1 + 0x17d) - 1) * 4 + param_1 + 0xfc) =
         &DAT_ram_01009038;
    (**(code **)(iVar2 + 0xfc))(&DAT_ram_01009038 + sVar1,param_1);
    *(undefined2 *)(param_1 + 0x17e) = 0;
    *(undefined1 *)(param_1 + 0x182) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004f05e  add -0x10,sp
ram:0004f060  st.w lp,0xc[sp]
ram:0004f064  st.w r27,0x8[sp]
ram:0004f068  st.w r28,0x4[sp]
ram:0004f06c  st.w r29,0x0[sp]
ram:0004f070  mov r6,r29
ram:0004f072  cmp r0,r29
ram:0004f074  bne 0x0004f084
ram:0004f076  movea 0x184,r0,r6
ram:0004f07a  jarl 0x000b52a6,lp
ram:0004f07e  mov r10,r29
ram:0004f080  cmp r0,r29
ram:0004f082  be 0x0004f10c
ram:0004f084  LAB_ram_0004f084: mov 0x1008f58,r28
ram:0004f08a  mov 0x1009038,r27
ram:0004f090  mov r29,r6
ram:0004f092  jarl 0x0004f008,lp
ram:0004f096  st.b r0,0x17c[r29]
ram:0004f09a  mov 0xcda04,r17
ram:0004f0a0  st.w r17,0x2c[r29]
ram:0004f0a4  ld.w 0x2c[r28],r10
ram:0004f0a8  st.b r0,0x181[r29]
ram:0004f0ac  st.b r0,0x180[r29]
ram:0004f0b0  mov 0x2,r16
ram:0004f0b2  ld.h 0xf8[r10],r14
ram:0004f0b6  st.b r16,0x17d[r29]
ram:0004f0ba  st.w r28,0xfc[r29]
ram:0004f0be  st.w r29,0x78[r28]
ram:0004f0c2  mov r14,r6
ram:0004f0c4  ld.w 0xfc[r10],r13
ram:0004f0c8  add r28,r6
ram:0004f0ca  mov r29,r7
ram:0004f0cc  mov 0x4f0d4,lp
ram:0004f0d2  jmp [r13]
ram:0004f0d4  ld.bu 0x17d[r29],r12
ram:0004f0d8  ld.w 0x2c[r27],r10
ram:0004f0dc  st.w r29,0x78[r27]
ram:0004f0e0  mov r29,r7
ram:0004f0e2  addi -0x1,r12,r15
ram:0004f0e6  sxh r15
ram:0004f0e8  shl 0x2,r15
ram:0004f0ea  ld.h 0xf8[r10],r12
ram:0004f0ee  add r29,r15
ram:0004f0f0  st.w r27,0xfc[r15]
ram:0004f0f4  ld.w 0xfc[r10],r11
ram:0004f0f8  mov r12,r6
ram:0004f0fa  add r27,r6
ram:0004f0fc  mov 0x4f104,lp
ram:0004f102  jmp [r11]
ram:0004f104  st.h r0,0x17e[r29]
ram:0004f108  st.b r0,0x182[r29]
ram:0004f10c  LAB_ram_0004f10c: mov r29,r10
ram:0004f10e  ld.w 0x8[sp],r27
ram:0004f112  ld.w 0x4[sp],r28
ram:0004f116  ld.w 0x0[sp],r29
ram:0004f11a  ld.w 0xc[sp],lp
ram:0004f11e  addi 0x10,sp,sp
ram:0004f122  jmp [lp]
*/

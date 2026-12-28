// FUN_ram_000b8ada @ ram:000b8ada  (124 bytes)

void FUN_ram_000b8ada(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  iVar1 = FUN_ram_000bb8f4((int)DAT_ram_01045e18);
  iVar1 = (int)*(short *)(iVar1 + 0x18);
  puVar2 = (undefined1 *)FUN_ram_000b89be(param_1,param_2);
  *puVar2 = param_3;
  if (iVar1 != 0) {
    iVar3 = FUN_ram_000bb8f4(iVar1);
    puVar5 = *(undefined4 **)(iVar3 + 8);
    uVar4 = FUN_ram_000bb8f4(iVar1);
    (*(code *)*puVar5)(uVar4,param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:000b8ada  addi -0x14,sp,sp
ram:000b8ade  st.w lp,0x10[sp]
ram:000b8ae2  st.w r26,0xc[sp]
ram:000b8ae6  st.w r27,0x8[sp]
ram:000b8aea  st.w r29,0x0[sp]
ram:000b8aee  st.w r28,0x4[sp]
ram:000b8af2  mov r6,r28
ram:000b8af4  movhi 0x104,r0,r6
ram:000b8af8  ld.h 0x5e18[r6],r6
ram:000b8afc  mov r8,r26
ram:000b8afe  mov r7,r27
ram:000b8b00  jarl 0x000bb8f4,lp
ram:000b8b04  ld.h 0x18[r10],r29
ram:000b8b08  mov r28,r6
ram:000b8b0a  mov r27,r7
ram:000b8b0c  jarl 0x000b89be,lp
ram:000b8b10  st.b r26,0x0[r10]
ram:000b8b14  cmp r0,r29
ram:000b8b16  be 0x000b8b3c
ram:000b8b18  mov r29,r6
ram:000b8b1a  jarl 0x000bb8f4,lp
ram:000b8b1e  ld.w 0x8[r10],r26
ram:000b8b22  mov r29,r6
ram:000b8b24  jarl 0x000bb8f4,lp
ram:000b8b28  mov r10,r6
ram:000b8b2a  mov r28,r7
ram:000b8b2c  ld.w 0x0[r26],r13
ram:000b8b30  mov r27,r8
ram:000b8b32  movhi 0xc,r0,lp
ram:000b8b36  movea -0x74c4,lp,lp
ram:000b8b3a  jmp [r13]
ram:000b8b3c  LAB_ram_000b8b3c: ld.w 0xc[sp],r26
ram:000b8b40  ld.w 0x8[sp],r27
ram:000b8b44  ld.w 0x4[sp],r28
ram:000b8b48  ld.w 0x0[sp],r29
ram:000b8b4c  ld.w 0x10[sp],lp
ram:000b8b50  addi 0x14,sp,sp
ram:000b8b54  jmp [lp]
*/

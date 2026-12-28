// CGraphicalScaleBase_RemoveAllChildren @ ram:0005bda0  (100 bytes)

/* method RemoveAllChildren of the class */

void CGraphicalScaleBase_RemoveAllChildren(int param_1)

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
ram:0005bda0  add -0xc,sp
ram:0005bda2  st.w lp,0x8[sp]
ram:0005bda6  st.w r28,0x4[sp]
ram:0005bdaa  st.w r29,0x0[sp]
ram:0005bdae  mov r6,r28
ram:0005bdb0  mov 0x0,r29
ram:0005bdb2  br 0x0005bde8
ram:0005bdb4  LAB_ram_0005bdb4: mov r29,r13
ram:0005bdb6  shl 0x2,r13
ram:0005bdb8  mov r13,r16
ram:0005bdba  add r28,r16
ram:0005bdbc  ld.w 0x30[r16],r11
ram:0005bdc0  movea 0x30,r28,r15
ram:0005bdc4  mov r15,r12
ram:0005bdc6  add r12,r13
ram:0005bdc8  ld.w 0x2c[r11],r11
ram:0005bdcc  ld.w 0x0[r13],r6
ram:0005bdd0  ld.h 0x28[r11],r10
ram:0005bdd4  ld.w 0x2c[r11],r16
ram:0005bdd8  mov 0x5bde4,lp
ram:0005bdde  mov r10,r17
ram:0005bde0  add r17,r6
ram:0005bde2  jmp [r16]
ram:0005bde4  add 0x1,r29
ram:0005bde6  sxh r29
ram:0005bde8  LAB_ram_0005bde8: ld.hu 0x64[r28],r14
ram:0005bdec  cmp r14,r29
ram:0005bdee  blt 0x0005bdb4
ram:0005bdf0  st.h r0,0x64[r28]
ram:0005bdf4  ld.w 0x4[sp],r28
ram:0005bdf8  ld.w 0x0[sp],r29
ram:0005bdfc  ld.w 0x8[sp],lp
ram:0005be00  add 0xc,sp
ram:0005be02  jmp [lp]
*/

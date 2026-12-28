// CConsumptionBase_GetFuel @ ram:0007408c  (164 bytes)

/* Injected fuel since the last call: engine (0), park heater (1) or both (2); scale x10, x1 or /10
    */

uint CConsumptionBase_GetFuel(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (param_3 == 0) {
    uVar2 = CCounterInput_GetDelta(param_1 + 0x68);
  }
  else if (param_3 == 1) {
    uVar2 = CParkHeaterCounter_GetDelta(param_1 + 0x84);
  }
  else if (param_3 == 2) {
    iVar3 = CCounterInput_GetDelta(param_1 + 0x68);
    iVar1 = CParkHeaterCounter_GetDelta(param_1 + 0x84);
    uVar2 = iVar1 + iVar3;
  }
  if (param_2 == 0) {
    uVar2 = uVar2 * 10;
  }
  else if ((param_2 != 1) && (param_2 == 2)) {
    iVar3 = *(int *)(param_1 + 0xa8);
    *(uint *)(param_1 + 0xa8) = (*(int *)(param_1 + 0xa8) + uVar2) % 10;
    uVar2 = (iVar3 + uVar2) / 10;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007408c  add -0x10,sp
ram:0007408e  st.w lp,0xc[sp]
ram:00074092  st.w r27,0x8[sp]
ram:00074096  st.w r28,0x4[sp]
ram:0007409a  st.w r29,0x0[sp]
ram:0007409e  mov r6,r29
ram:000740a0  mov r7,r28
ram:000740a2  mov 0x0,r11
ram:000740a4  mov r8,r10
ram:000740a6  cmp 0x1,r10
ram:000740a8  bc 0x000740b2
ram:000740aa  be 0x000740be
ram:000740ac  cmp 0x2,r10
ram:000740ae  be 0x000740ca
ram:000740b0  br 0x000740e0
ram:000740b2  LAB_ram_000740b2: movea 0x68,r29,r6
ram:000740b6  jarl 0x0007a4c8,lp
ram:000740ba  mov r10,r11
ram:000740bc  br 0x000740e0
ram:000740be  LAB_ram_000740be: movea 0x84,r29,r6
ram:000740c2  jarl 0x00074170,lp
ram:000740c6  mov r10,r11
ram:000740c8  br 0x000740e0
ram:000740ca  LAB_ram_000740ca: movea 0x68,r29,r6
ram:000740ce  jarl 0x0007a4c8,lp
ram:000740d2  mov r10,r27
ram:000740d4  movea 0x84,r29,r6
ram:000740d8  jarl 0x00074170,lp
ram:000740dc  mov r10,r11
ram:000740de  add r27,r11
ram:000740e0  LAB_ram_000740e0: mov r28,r12
ram:000740e2  cmp 0x1,r12
ram:000740e4  bc 0x000740ee
ram:000740e6  be 0x00074118
ram:000740e8  cmp 0x2,r12
ram:000740ea  be 0x000740f8
ram:000740ec  br 0x00074118
ram:000740ee  LAB_ram_000740ee: mov r11,r16
ram:000740f0  mulu 0xa,r16,r0
ram:000740f4  mov r16,r11
ram:000740f6  br 0x00074118
ram:000740f8  LAB_ram_000740f8: ld.w 0xa8[r29],r15
ram:000740fc  add r11,r15
ram:000740fe  mov 0xa,r14
ram:00074100  divu r14,r15,r0
ram:00074104  ld.w 0xa8[r29],r13
ram:00074108  add r11,r13
ram:0007410a  mov r13,r11
ram:0007410c  mov 0xa,r10
ram:0007410e  divu r10,r11,r12
ram:00074112  st.w r12,0xa8[r29]
ram:00074116  mov r15,r11
ram:00074118  LAB_ram_00074118: mov r11,r10
ram:0007411a  ld.w 0xc[sp],lp
ram:0007411e  ld.w 0x0[sp],r29
ram:00074122  ld.w 0x4[sp],r28
ram:00074126  ld.w 0x8[sp],r27
ram:0007412a  addi 0x10,sp,sp
ram:0007412e  jmp [lp]
*/

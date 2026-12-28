// FUN_ram_000793aa @ ram:000793aa  (124 bytes)

void FUN_ram_000793aa(int param_1)

{
  int iVar1;
  ushort uStack_a;
  
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  eeprom_read(*(undefined2 *)(iVar1 + 4),&uStack_a,2);
  *(uint *)(param_1 + 0xac) = (uint)uStack_a * 1000;
  return;
}


/* ---- disassembly ----
ram:000793aa  add -0xc,sp
ram:000793ac  st.w lp,0x8[sp]
ram:000793b0  st.w r29,0x4[sp]
ram:000793b4  mov r6,r29
ram:000793b6  ld.w 0x64[r29],r10
ram:000793ba  addi 0xa0,r10,r10
ram:000793be  ld.h 0x0[r10],r16
ram:000793c2  mov r16,r17
ram:000793c4  add r29,r17
ram:000793c6  mov r17,r6
ram:000793c8  ld.w 0x4[r10],r15
ram:000793cc  mov 0x793d4,lp
ram:000793d2  jmp [r15]
ram:000793d4  ld.w 0x64[r29],r10
ram:000793d8  addi 0x60,r10,r10
ram:000793dc  ld.h 0x0[r10],r13
ram:000793e0  mov r13,r14
ram:000793e2  add r29,r14
ram:000793e4  mov r14,r6
ram:000793e6  ld.w 0x8[r29],r7
ram:000793ea  ld.w 0x4[r10],r12
ram:000793ee  mov 0x793f6,lp
ram:000793f4  jmp [r12]
ram:000793f6  ld.hu 0x4[r10],r11
ram:000793fa  mov r11,r6
ram:000793fc  movea 0x2,sp,r7
ram:00079400  mov 0x2,r8
ram:00079402  jarl 0x0006aab0,lp
ram:00079406  movea 0x3e8,r0,r16
ram:0007940a  mov r16,r17
ram:0007940c  ld.hu 0x2[sp],r15
ram:00079410  mulu r15,r17,r0
ram:00079414  mov r17,r10
ram:00079416  st.w r10,0xac[r29]
ram:0007941a  ld.w 0x8[sp],lp
ram:0007941e  ld.w 0x4[sp],r29
ram:00079422  add 0xc,sp
ram:00079424  jmp [lp]
*/

// CAbsConsumption_InTenths @ ram:00076ad6  (120 bytes)

/* Fuel used in 0.1 l or 0.1 gallons (factor 0.26 US, 0.22 UK); above 9999.9 it restarts at 0 */

uint CAbsConsumption_InTenths(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = CBcFunction_GetUnits(param_1);
  uVar2 = CAbsConsumption_In100uL(param_1);
  if (iVar1 == 3) {
    uVar2 = (uVar2 / 100) * 0x1a;
  }
  else if (iVar1 == 2) {
    uVar2 = (uVar2 / 100) * 0x16;
  }
  uVar2 = uVar2 / 1000;
  if (99999 < uVar2) {
    CAbsConsumption_Clear(param_1);
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00076ad6  add -0xc,sp
ram:00076ad8  st.w lp,0x8[sp]
ram:00076adc  st.w r28,0x4[sp]
ram:00076ae0  st.w r29,0x0[sp]
ram:00076ae4  mov r6,r29
ram:00076ae6  mov 0x0,r12
ram:00076ae8  mov r29,r6
ram:00076aea  jarl 0x0006f63c,lp
ram:00076aee  mov r10,r28
ram:00076af0  mov r29,r6
ram:00076af2  jarl 0x00076c24,lp
ram:00076af6  mov r10,r11
ram:00076af8  mov r11,r12
ram:00076afa  cmp 0x3,r28
ram:00076afc  bne 0x00076b10
ram:00076afe  movea 0x64,r0,r17
ram:00076b02  divu r17,r12,r0
ram:00076b06  mov r12,r15
ram:00076b08  mulu 0x1a,r15,r0
ram:00076b0c  mov r15,r12
ram:00076b0e  br 0x00076b20
ram:00076b10  LAB_ram_00076b10: cmp 0x2,r28
ram:00076b12  bne 0x00076b20
ram:00076b14  movea 0x64,r0,r14
ram:00076b18  divu r14,r12,r0
ram:00076b1c  mulu 0x16,r12,r0
ram:00076b20  LAB_ram_00076b20: movea 0x3e8,r0,r11
ram:00076b24  divu r11,r12,r0
ram:00076b28  mov 0x186a0,r10
ram:00076b2e  cmp r10,r12
ram:00076b30  bc 0x00076b3a
ram:00076b32  mov r29,r6
ram:00076b34  jarl 0x00076b4e,lp
ram:00076b38  mov 0x0,r12
ram:00076b3a  LAB_ram_00076b3a: mov r12,r11
ram:00076b3c  mov r11,r10
ram:00076b3e  ld.w 0x8[sp],lp
ram:00076b42  ld.w 0x0[sp],r29
ram:00076b46  ld.w 0x4[sp],r28
ram:00076b4a  add 0xc,sp
ram:00076b4c  jmp [lp]
*/

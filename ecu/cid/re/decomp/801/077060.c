// CAbsConsumption_InTenths @ ram:00077060  (120 bytes)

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
ram:00077060  add -0xc,sp
ram:00077062  st.w lp,0x8[sp]
ram:00077066  st.w r28,0x4[sp]
ram:0007706a  st.w r29,0x0[sp]
ram:0007706e  mov r6,r29
ram:00077070  mov 0x0,r12
ram:00077072  mov r29,r6
ram:00077074  jarl 0x0006f7e0,lp
ram:00077078  mov r10,r28
ram:0007707a  mov r29,r6
ram:0007707c  jarl 0x000771ae,lp
ram:00077080  mov r10,r11
ram:00077082  mov r11,r12
ram:00077084  cmp 0x3,r28
ram:00077086  bne 0x0007709a
ram:00077088  movea 0x64,r0,r17
ram:0007708c  divu r17,r12,r0
ram:00077090  mov r12,r15
ram:00077092  mulu 0x1a,r15,r0
ram:00077096  mov r15,r12
ram:00077098  br 0x000770aa
ram:0007709a  LAB_ram_0007709a: cmp 0x2,r28
ram:0007709c  bne 0x000770aa
ram:0007709e  movea 0x64,r0,r14
ram:000770a2  divu r14,r12,r0
ram:000770a6  mulu 0x16,r12,r0
ram:000770aa  LAB_ram_000770aa: movea 0x3e8,r0,r11
ram:000770ae  divu r11,r12,r0
ram:000770b2  mov 0x186a0,r10
ram:000770b8  cmp r10,r12
ram:000770ba  bc 0x000770c4
ram:000770bc  mov r29,r6
ram:000770be  jarl 0x000770d8,lp
ram:000770c2  mov 0x0,r12
ram:000770c4  LAB_ram_000770c4: mov r12,r11
ram:000770c6  mov r11,r10
ram:000770c8  ld.w 0x8[sp],lp
ram:000770cc  ld.w 0x0[sp],r29
ram:000770d0  ld.w 0x4[sp],r28
ram:000770d4  add 0xc,sp
ram:000770d6  jmp [lp]
*/

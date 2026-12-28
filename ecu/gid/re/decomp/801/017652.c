// FUN_ram_00017652 @ ram:00017652  (194 bytes)

void FUN_ram_00017652(int param_1)

{
  FUN_ram_0000a558();
  if (param_1 == 0) {
    DAT_ram_010457b8 = 0;
    DAT_ram_010457b9 = 0;
  }
  else if (param_1 == 1) {
    DAT_ram_010457ba = DAT_ram_010457ba & 1;
    DAT_ram_010457bb = 0;
    DAT_ram_010457bc = 0;
  }
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00017652  add -0x8,sp
ram:00017654  st.w lp,0x4[sp]
ram:00017658  st.w r29,0x0[sp]
ram:0001765c  mov r6,r29
ram:0001765e  jarl 0x0000a558,lp
ram:00017662  mov r29,r10
ram:00017664  cmp 0x1,r10
ram:00017666  bc 0x0001766c
ram:00017668  be 0x000176ac
ram:0001766a  br 0x00017704
ram:0001766c  LAB_ram_0001766c: mov 0x10457b8,r17
ram:00017672  ld.bu 0x0[r17],r16
ram:00017676  andi 0x0,r16,r16
ram:0001767a  st.b r16,0x0[r17]
ram:0001767e  mov 0x10457b8,r14
ram:00017684  addi 0x1,r14,r15
ram:00017688  ld.bu 0x0[r15],r13
ram:0001768c  andi 0x0,r13,r13
ram:00017690  st.b r13,0x0[r15]
ram:00017694  mov 0x10457b8,r11
ram:0001769a  addi 0x1,r11,r12
ram:0001769e  ld.bu 0x0[r12],r10
ram:000176a2  andi 0xfe,r10,r10
ram:000176a6  st.b r10,0x0[r12]
ram:000176aa  br 0x00017704
ram:000176ac  LAB_ram_000176ac: mov 0x10457b8,r16
ram:000176b2  addi 0x2,r16,r17
ram:000176b6  ld.bu 0x0[r17],r15
ram:000176ba  andi 0x1,r15,r15
ram:000176be  st.b r15,0x0[r17]
ram:000176c2  mov 0x10457b8,r13
ram:000176c8  addi 0x3,r13,r14
ram:000176cc  ld.bu 0x0[r14],r12
ram:000176d0  andi 0x0,r12,r12
ram:000176d4  st.b r12,0x0[r14]
ram:000176d8  mov 0x10457b8,r10
ram:000176de  addi 0x4,r10,r11
ram:000176e2  ld.bu 0x0[r11],r17
ram:000176e6  andi 0x0,r17,r17
ram:000176ea  st.b r17,0x0[r11]
ram:000176ee  mov 0x10457b8,r15
ram:000176f4  addi 0x4,r15,r16
ram:000176f8  ld.bu 0x0[r16],r14
ram:000176fc  andi 0xfe,r14,r14
ram:00017700  st.b r14,0x0[r16]
ram:00017704  LAB_ram_00017704: jarl 0x0000a526,lp
ram:00017708  ld.w 0x4[sp],lp
ram:0001770c  ld.w 0x0[sp],r29
ram:00017710  add 0x8,sp
ram:00017712  jmp [lp]
*/

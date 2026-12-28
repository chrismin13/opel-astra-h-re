// pm_vn_off @ ram:000a46bc  (150 bytes)

/* (network, reason) Ends when none of the 3 reasons is left */

void pm_vn_off(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xff;
  bVar1 = false;
  (&DAT_ram_010c2808)[param_1 + (param_2 & 0xff) * 0xc] = 0;
  uVar3 = 0;
  do {
    if ((&DAT_ram_010c2808)[param_1 + (uVar3 & 0xff) * 0xc] != '\0') {
      bVar1 = true;
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 3);
  if ((!bVar1) && (iVar2 = vn_deactivate(1,param_1), iVar2 != 0)) {
    log_begin_module(DAT_ram_010c27d8,1);
    log_printf("Virtual Network deactivation on GMLAN failed with retrun code %d\n",iVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000a46bc  add -0x8,sp
ram:000a46be  st.w lp,0x4[sp]
ram:000a46c2  st.w r29,0x0[sp]
ram:000a46c6  mov r6,r9
ram:000a46c8  zxb r9
ram:000a46ca  mov 0x0,r8
ram:000a46cc  mov r7,r17
ram:000a46ce  zxb r17
ram:000a46d0  mulhi 0xc,r17,r16
ram:000a46d4  mov r9,r14
ram:000a46d6  add r16,r14
ram:000a46d8  mov r14,r15
ram:000a46da  mov 0x10c2808,r12
ram:000a46e0  mov r15,r13
ram:000a46e2  add r12,r13
ram:000a46e4  st.b r0,0x0[r13]
ram:000a46e8  mov 0x0,r12
ram:000a46ea  LAB_ram_000a46ea: mov r12,r11
ram:000a46ec  zxb r11
ram:000a46ee  mulhi 0xc,r11,r10
ram:000a46f2  mov r9,r16
ram:000a46f4  add r10,r16
ram:000a46f6  mov r16,r17
ram:000a46f8  mov 0x10c2808,r14
ram:000a46fe  mov r17,r15
ram:000a4700  add r14,r15
ram:000a4702  ld.bu 0x0[r15],r13
ram:000a4706  cmp r0,r13
ram:000a4708  be 0x000a470c
ram:000a470a  mov 0x1,r8
ram:000a470c  LAB_ram_000a470c: add 0x1,r12
ram:000a470e  cmp 0x3,r12
ram:000a4710  blt 0x000a46ea
ram:000a4712  mov r8,r12
ram:000a4714  cmp r0,r12
ram:000a4716  bne 0x000a4746
ram:000a4718  mov r9,r11
ram:000a471a  mov r11,r7
ram:000a471c  mov 0x1,r6
ram:000a471e  jarl 0x0000f7ae,lp
ram:000a4722  mov r10,r29
ram:000a4724  mov r29,r10
ram:000a4726  cmp r0,r10
ram:000a4728  be 0x000a4746
ram:000a472a  movhi 0x10c,r0,r6
ram:000a472e  ld.w 0x27d8[r6],r6
ram:000a4732  mov 0x1,r7
ram:000a4734  jarl 0x0002e1d4,lp
ram:000a4738  mov r29,r17
ram:000a473a  mov r17,r7
ram:000a473c  mov 0xecc70,r6
ram:000a4742  jarl 0x0002e230,lp
ram:000a4746  LAB_ram_000a4746: ld.w 0x4[sp],lp
ram:000a474a  ld.w 0x0[sp],r29
ram:000a474e  add 0x8,sp
ram:000a4750  jmp [lp]
*/

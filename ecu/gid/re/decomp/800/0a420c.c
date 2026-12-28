// FUN_ram_000a420c @ ram:000a420c  (328 bytes)

void FUN_ram_000a420c(void)

{
  int iVar1;
  
  if (DAT_ram_010414e9 == '\0') {
    iVar1 = FUN_ram_000a4560();
    if (iVar1 == 0) {
      FUN_ram_0003ac94(0xbd,0xd);
      FUN_ram_0003ac94(0xbe,0xd);
      FUN_ram_000a410e();
    }
    else {
      DAT_ram_010414e9 = '\x01';
      DAT_ram_010414e4 = FUN_ram_000a4560();
      FUN_ram_000a40ba(DAT_ram_010414e4);
      if ((DAT_ram_010414e4 != 0x83) && (DAT_ram_010414e4 != 0x93)) {
        FUN_ram_0003aa74(0xbd,100,0xd);
        FUN_ram_0003aa74(0xbe,0xfa,0xd);
      }
    }
  }
  else {
    iVar1 = FUN_ram_000a4560();
    if (DAT_ram_010414e4 == iVar1) {
      if ((DAT_ram_010414e4 == 0x83) || (DAT_ram_010414e4 == 0x93)) {
        FUN_ram_000a40ba(DAT_ram_010414e4);
      }
      else {
        FUN_ram_0003aa74(0xbe,0xfa,0xd);
      }
    }
    else {
      FUN_ram_000a410e();
      iVar1 = FUN_ram_000a4560();
      if (iVar1 != 0) {
        DAT_ram_010414e9 = '\x01';
        DAT_ram_010414e4 = FUN_ram_000a4560();
        FUN_ram_000a40ba(DAT_ram_010414e4);
        if ((DAT_ram_010414e4 != 0x83) && (DAT_ram_010414e4 != 0x93)) {
          FUN_ram_0003aa74(0xbd,100,0xd);
          FUN_ram_0003aa74(0xbe,0xfa,0xd);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a420c  add -0x4,sp
ram:000a420e  st.w lp,0x0[sp]
ram:000a4212  movhi 0x104,r0,r17
ram:000a4216  ld.bu 0x14e9[r17],r17
ram:000a421a  cmp r0,r17
ram:000a421c  be 0x000a42d0
ram:000a421e  jarl 0x000a4560,lp
ram:000a4222  movhi 0x104,r0,r11
ram:000a4226  ld.w 0x14e4[r11],r11
ram:000a422a  cmp r10,r11
ram:000a422c  bne 0x000a4268
ram:000a422e  movhi 0x104,r0,r16
ram:000a4232  ld.w 0x14e4[r16],r16
ram:000a4236  addi -0x83,r16,r0
ram:000a423a  be 0x000a424a
ram:000a423c  movhi 0x104,r0,r15
ram:000a4240  ld.w 0x14e4[r15],r15
ram:000a4244  addi -0x93,r15,r0
ram:000a4248  bne 0x000a4258
ram:000a424a  LAB_ram_000a424a: movhi 0x104,r0,r6
ram:000a424e  ld.w 0x14e4[r6],r6
ram:000a4252  jarl 0x000a40ba,lp
ram:000a4256  br 0x000a434c
ram:000a4258  LAB_ram_000a4258: movea 0xbe,r0,r6
ram:000a425c  movea 0xfa,r0,r7
ram:000a4260  mov 0xd,r8
ram:000a4262  jarl 0x0003aa74,lp
ram:000a4266  br 0x000a434c
ram:000a4268  LAB_ram_000a4268: jarl 0x000a410e,lp
ram:000a426c  jarl 0x000a4560,lp
ram:000a4270  cmp r0,r10
ram:000a4272  be 0x000a434c
ram:000a4274  mov 0x1,r14
ram:000a4276  movhi 0x104,r0,r1
ram:000a427a  st.b r14,0x14e9[r1]
ram:000a427e  jarl 0x000a4560,lp
ram:000a4282  movhi 0x104,r0,r1
ram:000a4286  st.w r10,0x14e4[r1]
ram:000a428a  movhi 0x104,r0,r6
ram:000a428e  ld.w 0x14e4[r6],r6
ram:000a4292  jarl 0x000a40ba,lp
ram:000a4296  movhi 0x104,r0,r13
ram:000a429a  ld.w 0x14e4[r13],r13
ram:000a429e  addi -0x83,r13,r0
ram:000a42a2  be 0x000a434c
ram:000a42a4  movhi 0x104,r0,r12
ram:000a42a8  ld.w 0x14e4[r12],r12
ram:000a42ac  addi -0x93,r12,r0
ram:000a42b0  be 0x000a434c
ram:000a42b2  movea 0xbd,r0,r6
ram:000a42b6  movea 0x64,r0,r7
ram:000a42ba  mov 0xd,r8
ram:000a42bc  jarl 0x0003aa74,lp
ram:000a42c0  movea 0xbe,r0,r6
ram:000a42c4  movea 0xfa,r0,r7
ram:000a42c8  mov 0xd,r8
ram:000a42ca  jarl 0x0003aa74,lp
ram:000a42ce  br 0x000a434c
ram:000a42d0  LAB_ram_000a42d0: jarl 0x000a4560,lp
ram:000a42d4  cmp r0,r10
ram:000a42d6  be 0x000a4334
ram:000a42d8  mov 0x1,r11
ram:000a42da  movhi 0x104,r0,r1
ram:000a42de  st.b r11,0x14e9[r1]
ram:000a42e2  jarl 0x000a4560,lp
ram:000a42e6  movhi 0x104,r0,r1
ram:000a42ea  st.w r10,0x14e4[r1]
ram:000a42ee  movhi 0x104,r0,r6
ram:000a42f2  ld.w 0x14e4[r6],r6
ram:000a42f6  jarl 0x000a40ba,lp
ram:000a42fa  movhi 0x104,r0,r10
ram:000a42fe  ld.w 0x14e4[r10],r10
ram:000a4302  addi -0x83,r10,r0
ram:000a4306  be 0x000a434c
ram:000a4308  movhi 0x104,r0,r17
ram:000a430c  ld.w 0x14e4[r17],r17
ram:000a4310  addi -0x93,r17,r0
ram:000a4314  be 0x000a434c
ram:000a4316  movea 0xbd,r0,r6
ram:000a431a  movea 0x64,r0,r7
ram:000a431e  mov 0xd,r8
ram:000a4320  jarl 0x0003aa74,lp
ram:000a4324  movea 0xbe,r0,r6
ram:000a4328  movea 0xfa,r0,r7
ram:000a432c  mov 0xd,r8
ram:000a432e  jarl 0x0003aa74,lp
ram:000a4332  br 0x000a434c
ram:000a4334  LAB_ram_000a4334: movea 0xbd,r0,r6
ram:000a4338  mov 0xd,r7
ram:000a433a  jarl 0x0003ac94,lp
ram:000a433e  movea 0xbe,r0,r6
ram:000a4342  mov 0xd,r7
ram:000a4344  jarl 0x0003ac94,lp
ram:000a4348  jarl 0x000a410e,lp
ram:000a434c  LAB_ram_000a434c: ld.w 0x0[sp],lp
ram:000a4350  add 0x4,sp
ram:000a4352  jmp [lp]
*/

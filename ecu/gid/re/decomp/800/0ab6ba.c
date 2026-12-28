// FUN_ram_000ab6ba @ ram:000ab6ba  (118 bytes)

/* WARNING: This function may have set the stack pointer */

void FUN_ram_000ab6ba(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_lp;
  
  FUN_ram_000c0750(0x14,param_1,param_2,param_3);
  FUN_ram_000ab8ce(unaff_lp + 0x76,0,0,0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:000ab6ba  mov lp,r29
ram:000ab6bc  mov r8,r9
ram:000ab6be  mov r7,r8
ram:000ab6c0  mov r6,r7
ram:000ab6c2  cmp 0x1,r0
ram:000ab6c4  mov 0x0,r10
ram:000ab6c6  movea 0x14,r0,r6
ram:000ab6ca  jarl 0x000c0750,lp
ram:000ab6ce  movhi 0x100,r0,gp
ram:000ab6d2  movea 0x0,gp,gp
ram:000ab6d6  movhi 0x400,r0,sp
ram:000ab6da  movea -0x6dfc,sp,sp
ram:000ab6de  mov 0x0,r7
ram:000ab6e0  mov 0x0,r8
ram:000ab6e2  mov 0x0,r9
ram:000ab6e4  mov -0x4,r1
ram:000ab6e6  and r1,sp
ram:000ab6e8  addi 0x4000,gp,gp
ram:000ab6ec  addi 0x4000,gp,gp
ram:000ab6f0  movhi 0x1,r0,tp
ram:000ab6f4  movea 0x874,tp,tp
ram:000ab6f8  movhi 0x108,r0,r1
ram:000ab6fc  addi -0x5530,r1,r1
ram:000ab700  be 0x000ab704
ram:000ab702  mov r1,ep
ram:000ab704  LAB_ram_000ab704: movhi 0x1,r29,r10
ram:000ab708  movea 0x4e32,r10,r10
ram:000ab70c  ldsr r10,CTBP
ram:000ab710  ori 0xff,r0,r20
ram:000ab714  ori 0xffff,r0,r21
ram:000ab718  mov 0x0,r22
ram:000ab71a  mov 0x0,r23
ram:000ab71c  mov 0x0,r24
ram:000ab71e  mov 0x0,r25
ram:000ab720  mov 0x0,r26
ram:000ab722  movhi 0x0,r29,r6
ram:000ab726  movea 0x76,r6,r6
ram:000ab72a  jarl 0x000ab8ce,lp
ram:000ab72e  LAB_ram_000ab72e: br 0x000ab72e
*/

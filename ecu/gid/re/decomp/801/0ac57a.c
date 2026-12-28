// FUN_ram_000ac57a @ ram:000ac57a  (118 bytes)

/* WARNING: This function may have set the stack pointer */

void FUN_ram_000ac57a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_lp;
  
  FUN_ram_000c1610(0x14,param_1,param_2,param_3);
  FUN_ram_000ac78e(unaff_lp + 0x76,0,0,0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:000ac57a  mov lp,r29
ram:000ac57c  mov r8,r9
ram:000ac57e  mov r7,r8
ram:000ac580  mov r6,r7
ram:000ac582  cmp 0x1,r0
ram:000ac584  mov 0x0,r10
ram:000ac586  movea 0x14,r0,r6
ram:000ac58a  jarl 0x000c1610,lp
ram:000ac58e  movhi 0x100,r0,gp
ram:000ac592  movea 0x0,gp,gp
ram:000ac596  movhi 0x400,r0,sp
ram:000ac59a  movea -0x6dfc,sp,sp
ram:000ac59e  mov 0x0,r7
ram:000ac5a0  mov 0x0,r8
ram:000ac5a2  mov 0x0,r9
ram:000ac5a4  mov -0x4,r1
ram:000ac5a6  and r1,sp
ram:000ac5a8  addi 0x4000,gp,gp
ram:000ac5ac  addi 0x4000,gp,gp
ram:000ac5b0  movhi 0x1,r0,tp
ram:000ac5b4  movea 0x874,tp,tp
ram:000ac5b8  movhi 0x108,r0,r1
ram:000ac5bc  addi -0x4c08,r1,r1
ram:000ac5c0  be 0x000ac5c4
ram:000ac5c2  mov r1,ep
ram:000ac5c4  LAB_ram_000ac5c4: movhi 0x1,r29,r10
ram:000ac5c8  movea 0x4e32,r10,r10
ram:000ac5cc  ldsr r10,CTBP
ram:000ac5d0  ori 0xff,r0,r20
ram:000ac5d4  ori 0xffff,r0,r21
ram:000ac5d8  mov 0x0,r22
ram:000ac5da  mov 0x0,r23
ram:000ac5dc  mov 0x0,r24
ram:000ac5de  mov 0x0,r25
ram:000ac5e0  mov 0x0,r26
ram:000ac5e2  movhi 0x0,r29,r6
ram:000ac5e6  movea 0x76,r6,r6
ram:000ac5ea  jarl 0x000ac78e,lp
ram:000ac5ee  LAB_ram_000ac5ee: br 0x000ac5ee
*/

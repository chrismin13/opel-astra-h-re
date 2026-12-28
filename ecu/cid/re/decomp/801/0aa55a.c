// crt_entry_2 @ ram:000aa55a  (118 bytes)

/* WARNING: This function may have set the stack pointer */
/* C start-up */

void crt_entry_2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_lp;
  
  FUN_ram_000bbc94(0x14,param_1,param_2,param_3);
  crt_init_data(unaff_lp + 0x76,0,0,0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:000aa55a  mov lp,r29
ram:000aa55c  mov r8,r9
ram:000aa55e  mov r7,r8
ram:000aa560  mov r6,r7
ram:000aa562  cmp 0x1,r0
ram:000aa564  mov 0x0,r10
ram:000aa566  movea 0x14,r0,r6
ram:000aa56a  jarl 0x000bbc94,lp
ram:000aa56e  movhi 0x108,r0,gp
ram:000aa572  movea 0x0,gp,gp
ram:000aa576  movhi 0x400,r0,sp
ram:000aa57a  movea -0x6d00,sp,sp
ram:000aa57e  mov 0x0,r7
ram:000aa580  mov 0x0,r8
ram:000aa582  mov 0x0,r9
ram:000aa584  mov -0x4,r1
ram:000aa586  and r1,sp
ram:000aa588  addi 0x4000,gp,gp
ram:000aa58c  addi 0x4000,gp,gp
ram:000aa590  movhi 0x1,r0,tp
ram:000aa594  movea 0x91c,tp,tp
ram:000aa598  movhi 0x173,r0,r1
ram:000aa59c  addi 0x1af0,r1,r1
ram:000aa5a0  be 0x000aa5a4
ram:000aa5a2  mov r1,ep
ram:000aa5a4  LAB_ram_000aa5a4: movhi 0x1,r29,r10
ram:000aa5a8  movea 0x14d6,r10,r10
ram:000aa5ac  ldsr r10,CTBP
ram:000aa5b0  ori 0xff,r0,r20
ram:000aa5b4  ori 0xffff,r0,r21
ram:000aa5b8  mov 0x0,r22
ram:000aa5ba  mov 0x0,r23
ram:000aa5bc  mov 0x0,r24
ram:000aa5be  mov 0x0,r25
ram:000aa5c0  mov 0x0,r26
ram:000aa5c2  movhi 0x0,r29,r6
ram:000aa5c6  movea 0x76,r6,r6
ram:000aa5ca  jarl 0x000aa7a2,lp
ram:000aa5ce  LAB_ram_000aa5ce: br 0x000aa5ce
*/

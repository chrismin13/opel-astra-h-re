// crt_entry_2 @ ram:000a96aa  (118 bytes)

/* WARNING: This function may have set the stack pointer */
/* C start-up */

void crt_entry_2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_lp;
  
  FUN_ram_000bade4(0x14,param_1,param_2,param_3);
  crt_init_data(unaff_lp + 0x76,0,0,0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


/* ---- disassembly ----
ram:000a96aa  mov lp,r29
ram:000a96ac  mov r8,r9
ram:000a96ae  mov r7,r8
ram:000a96b0  mov r6,r7
ram:000a96b2  cmp 0x1,r0
ram:000a96b4  mov 0x0,r10
ram:000a96b6  movea 0x14,r0,r6
ram:000a96ba  jarl 0x000bade4,lp
ram:000a96be  movhi 0x108,r0,gp
ram:000a96c2  movea 0x0,gp,gp
ram:000a96c6  movhi 0x400,r0,sp
ram:000a96ca  movea -0x6d00,sp,sp
ram:000a96ce  mov 0x0,r7
ram:000a96d0  mov 0x0,r8
ram:000a96d2  mov 0x0,r9
ram:000a96d4  mov -0x4,r1
ram:000a96d6  and r1,sp
ram:000a96d8  addi 0x4000,gp,gp
ram:000a96dc  addi 0x4000,gp,gp
ram:000a96e0  movhi 0x1,r0,tp
ram:000a96e4  movea 0x91c,tp,tp
ram:000a96e8  movhi 0x173,r0,r1
ram:000a96ec  addi 0x11c8,r1,r1
ram:000a96f0  be 0x000a96f4
ram:000a96f2  mov r1,ep
ram:000a96f4  LAB_ram_000a96f4: movhi 0x1,r29,r10
ram:000a96f8  movea 0x14d6,r10,r10
ram:000a96fc  ldsr r10,CTBP
ram:000a9700  ori 0xff,r0,r20
ram:000a9704  ori 0xffff,r0,r21
ram:000a9708  mov 0x0,r22
ram:000a970a  mov 0x0,r23
ram:000a970c  mov 0x0,r24
ram:000a970e  mov 0x0,r25
ram:000a9710  mov 0x0,r26
ram:000a9712  movhi 0x0,r29,r6
ram:000a9716  movea 0x76,r6,r6
ram:000a971a  jarl 0x000a98f2,lp
ram:000a971e  LAB_ram_000a971e: br 0x000a971e
*/

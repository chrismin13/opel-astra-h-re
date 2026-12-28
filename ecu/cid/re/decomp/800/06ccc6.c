// furucomm_init @ ram:0006ccc6  (302 bytes)

/* Subscriptions and node masks */

void furucomm_init(void)

{
  task_set_handler(furucomm_on_message,0xf);
  subscribe_direct(0x74,furucomm_direct);
  subscribe_direct(0x75,furucomm_direct);
  subscribe_direct(0x76,furucomm_direct);
  subscribe_direct(0x77,furucomm_direct);
  subscribe_direct(0x79,furucomm_direct);
  subscribe_direct(0x7a,furucomm_direct);
  subscribe_direct(0x7b,furucomm_direct);
  subscribe_direct(0x5f,furucomm_direct);
  subscribe_direct(0x78,furucomm_direct);
  subscribe_task(0x7c,0xf);
  subscribe_task(0x7d,0xf);
  subscribe_task(0x7e,0xf);
  subscribe_task(0x7f,0xf);
  subscribe_task(0x80,0xf);
  subscribe_task(0x81,0xf);
  FuRuCom_Init();
  DAT_ram_010aa422 = 0x3810;
  DAT_ram_010aa424 = 0x400;
  DAT_ram_010aa426 = 0x80;
  DAT_ram_010aa428 = 0x32e;
  DAT_ram_010aa42a = 0x4000;
  DAT_ram_010aa42c = 0x40;
  DAT_ram_010aa418 = log_get_module(0);
  return;
}


/* ---- disassembly ----
ram:0006ccc6  add -0x4,sp
ram:0006ccc8  st.w lp,0x0[sp]
ram:0006cccc  mov 0x6cc1a,r6
ram:0006ccd2  mov 0xf,r7
ram:0006ccd4  jarl 0x0003961a,lp
ram:0006ccd8  mov 0x6caf4,r7
ram:0006ccde  movea 0x74,r0,r6
ram:0006cce2  jarl 0x000398b4,lp
ram:0006cce6  mov 0x6caf4,r7
ram:0006ccec  movea 0x75,r0,r6
ram:0006ccf0  jarl 0x000398b4,lp
ram:0006ccf4  mov 0x6caf4,r7
ram:0006ccfa  movea 0x76,r0,r6
ram:0006ccfe  jarl 0x000398b4,lp
ram:0006cd02  mov 0x6caf4,r7
ram:0006cd08  movea 0x77,r0,r6
ram:0006cd0c  jarl 0x000398b4,lp
ram:0006cd10  mov 0x6caf4,r7
ram:0006cd16  movea 0x79,r0,r6
ram:0006cd1a  jarl 0x000398b4,lp
ram:0006cd1e  mov 0x6caf4,r7
ram:0006cd24  movea 0x7a,r0,r6
ram:0006cd28  jarl 0x000398b4,lp
ram:0006cd2c  mov 0x6caf4,r7
ram:0006cd32  movea 0x7b,r0,r6
ram:0006cd36  jarl 0x000398b4,lp
ram:0006cd3a  mov 0x6caf4,r7
ram:0006cd40  movea 0x5f,r0,r6
ram:0006cd44  jarl 0x000398b4,lp
ram:0006cd48  mov 0x6caf4,r7
ram:0006cd4e  movea 0x78,r0,r6
ram:0006cd52  jarl 0x000398b4,lp
ram:0006cd56  movea 0x7c,r0,r6
ram:0006cd5a  mov 0xf,r7
ram:0006cd5c  jarl 0x00039882,lp
ram:0006cd60  movea 0x7d,r0,r6
ram:0006cd64  mov 0xf,r7
ram:0006cd66  jarl 0x00039882,lp
ram:0006cd6a  movea 0x7e,r0,r6
ram:0006cd6e  mov 0xf,r7
ram:0006cd70  jarl 0x00039882,lp
ram:0006cd74  movea 0x7f,r0,r6
ram:0006cd78  mov 0xf,r7
ram:0006cd7a  jarl 0x00039882,lp
ram:0006cd7e  movea 0x80,r0,r6
ram:0006cd82  mov 0xf,r7
ram:0006cd84  jarl 0x00039882,lp
ram:0006cd88  movea 0x81,r0,r6
ram:0006cd8c  mov 0xf,r7
ram:0006cd8e  jarl 0x00039882,lp
ram:0006cd92  jarl 0x0006de5a,lp
ram:0006cd96  movea 0x3810,r0,r17
ram:0006cd9a  movhi 0x10b,r0,r1
ram:0006cd9e  st.h r17,-0x5bde[r1]
ram:0006cda2  movea 0x400,r0,r16
ram:0006cda6  movhi 0x10b,r0,r1
ram:0006cdaa  st.h r16,-0x5bdc[r1]
ram:0006cdae  movea 0x80,r0,r15
ram:0006cdb2  movhi 0x10b,r0,r1
ram:0006cdb6  st.h r15,-0x5bda[r1]
ram:0006cdba  movea 0x32e,r0,r14
ram:0006cdbe  movhi 0x10b,r0,r1
ram:0006cdc2  st.h r14,-0x5bd8[r1]
ram:0006cdc6  movea 0x4000,r0,r13
ram:0006cdca  movhi 0x10b,r0,r1
ram:0006cdce  st.h r13,-0x5bd6[r1]
ram:0006cdd2  movea 0x40,r0,r12
ram:0006cdd6  movhi 0x10b,r0,r1
ram:0006cdda  st.h r12,-0x5bd4[r1]
ram:0006cdde  mov 0x0,r6
ram:0006cde0  jarl 0x0002e12e,lp
ram:0006cde4  movhi 0x10b,r0,r1
ram:0006cde8  st.w r10,-0x5be8[r1]
ram:0006cdec  ld.w 0x0[sp],lp
ram:0006cdf0  add 0x4,sp
ram:0006cdf2  jmp [lp]
*/

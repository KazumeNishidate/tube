#include  <stdlib.h>
#include  <stdio.h>
#include  "tube.h"
#include  "prototypes.h"

int  main(void)
{
  set_param();    // parameter setup

  gen_gr();       // generate the graphene sandbox
  print_gr();
  print_cht();

  set_wall();     // make up the wall for CNT
  
  rot_wall();     // rotate the wall
  print_rotwall();

  cut_wall();     
  print_cutwall();
  print_dwall();
  
  mk_tdwg();  // make the twisted graphene bilayer
              // The translation vector delta is (a1+a2)/3.
              // see the FIG. 9 (b), PRB 87, 205404 (2013)
  
  //  mk_rot2g(); // rotate the 2nd Gr
              // The translation vector delta is 0.
              // FIG. 9 (a), PRB 87, 205404 (2013)
  
  check_nn();
  print_tdwg();

  print_qein();   // generate the input file for QE
  print_omxdat(); // generate the input file for OpenMX
  return 0;
}



